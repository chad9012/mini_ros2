#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from sensor_msgs.msg import JointState
from std_msgs.msg import Header
import random

class ArucoPublisher(Node):
    def __init__(self):
        super().__init__('aruco_publisher')

        # -------------------------------
        # JOINT NAMES (MUST MATCH URDF)
        # -------------------------------
        self.joint_names = [
            'front_left_hip',
            'front_left_upper',
            'front_left_lower',
            'front_right_hip',
            'front_right_upper',
            'front_right_lower',
            'rear_left_hip',
            'rear_left_upper',
            'rear_left_lower',
            'rear_right_hip',
            'rear_right_upper',
            'rear_right_lower',
        ]

        # -------------------------------
        # INITIAL JOINT POSITIONS
        # -------------------------------
        # Pick a random starting position in degrees (-180 to 180)
        self.current_positions = [random.uniform(-180, 180) for _ in self.joint_names]

        # Maximum delta change per cycle (degrees)
        self.max_delta = 5.0

        # -------------------------------
        # PUBLISHER
        # -------------------------------
        self.joint_pub = self.create_publisher(JointState, '/real_joint_angles', 10)

        # -------------------------------
        # TIMER
        # -------------------------------
        self.publish_rate = 20  # Hz
        self.timer = self.create_timer(1.0 / self.publish_rate, self.publish_joint_angles)
        self.get_logger().info('ArucoPublisher started (gradual angle changes)')

    def publish_joint_angles(self):
        js = JointState()
        js.header = Header()
        js.header.stamp = self.get_clock().now().to_msg()
        js.name = self.joint_names

        # Change each joint angle slightly
        for i in range(len(self.current_positions)):
            delta = random.uniform(-self.max_delta, self.max_delta)
            self.current_positions[i] += delta
            # Keep in range -180 to 180
            if self.current_positions[i] > 180:
                self.current_positions[i] -= 360
            elif self.current_positions[i] < -180:
                self.current_positions[i] += 360

        js.position = self.current_positions
        self.joint_pub.publish(js)

def main():
    rclpy.init()
    node = ArucoPublisher()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()
