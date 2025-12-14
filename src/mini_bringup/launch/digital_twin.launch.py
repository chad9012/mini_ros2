from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import Command, LaunchConfiguration, PathJoinSubstitution
from launch.conditions import IfCondition
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare
from launch_ros.parameter_descriptions import ParameterValue

def generate_launch_description():
    # Launch argument for joint_state_publisher GUI
    use_jsp_gui = LaunchConfiguration('use_jsp_gui')

    # Load the robot description from xacro
    robot_description_content = ParameterValue(
        Command([
            'xacro ',  # <-- must include xacro command
            PathJoinSubstitution([
                FindPackageShare('mini_description'),
                'urdf',
                'spot.urdf.xacro'
            ])
        ]),
        value_type=str
    )

    robot_description = {'robot_description': robot_description_content}

    return LaunchDescription([

        DeclareLaunchArgument(
            name='use_jsp_gui',
            default_value='False',
            description='Launch joint_state_publisher GUI as command input'
        ),

        Node(
            package='robot_state_publisher',
            executable='robot_state_publisher',
            name='robot_state_publisher',
            output='screen',
            parameters=[robot_description, {'use_sim_time': True}]
        ),

        Node(
            package='mini_spot_detection',
            executable='joint_bridge',
            name='joint_bridge',
            output='screen',
            parameters=[{'use_sim_time': True}]
        ),

        Node(
            condition=IfCondition(use_jsp_gui),
            package='joint_state_publisher_gui',
            executable='joint_state_publisher_gui',
            name='joint_state_publisher_gui',
            namespace='gui',
            remappings=[
                ('/joint_states', '/cmd_joint_angles')
            ],
            output='screen'
        ),

        Node(
            package='rviz2',
            executable='rviz2',
            name='rviz2',
            arguments=['-d', PathJoinSubstitution([
                FindPackageShare('mini_description'),
                'rviz',
                'spot_rviz2.rviz'
            ])],
            output='screen'
        ),
    ])
