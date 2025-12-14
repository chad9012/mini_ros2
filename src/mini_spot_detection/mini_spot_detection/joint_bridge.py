#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from sensor_msgs.msg import JointState
from std_msgs.msg import Header

class JointBridge(Node):
    def __init__(self):
        super().__init__('joint_bridge')

        # -------------------------------
        # PARAMETERS
        # -------------------------------
        self.declare_parameter('publish_rate', 50.0)
        self.declare_parameter('use_real_robot', True)

        self.publish_rate = self.get_parameter(
            'publish_rate').value
        self.use_real_robot = self.get_parameter(
            'use_real_robot').value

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
        # STATE STORAGE
        # -------------------------------
        self.current_positions = [0.0] * len(self.joint_names)
        self.last_real_update = self.get_clock().now()

        # -------------------------------
        # PUBLISHERS
        # -------------------------------
        self.joint_state_pub = self.create_publisher(
            JointState,
            '/joint_states',
            10
        )

        # -------------------------------
        # SUBSCRIBERS
        # -------------------------------
        self.create_subscription(
            JointState,
            '/real_joint_angles',
            self.real_joint_cb,
            10
        )

        self.create_subscription(
            JointState,
            '/cmd_joint_angles',
            self.cmd_joint_cb,
            10
        )

        # -------------------------------
        # TIMER
        # -------------------------------
        self.timer = self.create_timer(
            1.0 / self.publish_rate,
            self.publish_joint_states
        )

        self.get_logger().info('JointBridge initialized')

    # ======================================================
    # CALLBACKS
    # ======================================================

    def real_joint_cb(self, msg: JointState):
        """Callback for real robot joint angles"""
        if not self.use_real_robot:
            return

        if len(msg.position) != len(self.joint_names):
            self.get_logger().warn(
                'Real joint message length mismatch')
            return

        self.current_positions = list(msg.position)
        self.last_real_update = self.get_clock().now()

    def cmd_joint_cb(self, msg: JointState):
        """Callback for manual override (GUI / UI)"""
        if len(msg.position) != len(self.joint_names):
            self.get_logger().warn(
                'Command joint message length mismatch')
            return

        self.use_real_robot = False
        self.current_positions = list(msg.position)

        # --------------------------------------------------
        # SEND COMMAND TO PHYSICAL ROBOT HERE
        # --------------------------------------------------
        # self.send_to_robot(self.current_positions)

    # ======================================================
    # PUBLISHER
    # ======================================================

    def publish_joint_states(self):
        js = JointState()
        js.header = Header()
        js.header.stamp = self.get_clock().now().to_msg()
        js.name = self.joint_names
        js.position = self.current_positions

        self.joint_state_pub.publish(js)

    # ======================================================
    # OPTIONAL HARDWARE HOOK
    # ======================================================

    def send_to_robot(self, joint_positions):
        """
        Implement:
        - Serial
        - CAN
        - TCP
        - micro-ROS
        """
        pass


def main():
    rclpy.init()
    node = JointBridge()
    rclpy.spin(node)
    rclpy.shutdown()


if __name__ == '__main__':
    main()
