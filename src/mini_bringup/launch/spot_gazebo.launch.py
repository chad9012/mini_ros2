from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, TimerAction
from launch.substitutions import Command, LaunchConfiguration, PathJoinSubstitution
from launch_ros.actions import Node
from launch_ros.parameter_descriptions import ParameterValue
from launch_ros.substitutions import FindPackageShare
from launch.launch_description_sources import PythonLaunchDescriptionSource

import os
from ament_index_python.packages import get_package_share_directory

def generate_launch_description():
    use_sim_time = LaunchConfiguration('use_sim_time', default='true')
    gui = LaunchConfiguration('gui', default='true')
    headless = LaunchConfiguration('headless', default='false')

    # ----------------- Robot Description -----------------
    robot_description_content = ParameterValue(
        Command([
            'xacro ',
            PathJoinSubstitution([
                FindPackageShare('mini_description'),
                'urdf',
                'spot.urdf.xacro'
            ])
        ]),
        value_type=str
    )
    robot_description = {'robot_description': robot_description_content}

    # ----------------- Gazebo Launch (Python) -----------------
    gazebo_share = get_package_share_directory('gazebo_ros')
    gazebo_launch_file = os.path.join(gazebo_share, 'launch', 'gazebo.launch.py')

    gazebo_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(gazebo_launch_file),
        launch_arguments={
            'gui': gui,
            'headless': headless,
            'use_sim_time': use_sim_time
        }.items()
    )

    # ----------------- Spawn Robot -----------------
    spawn_entity = TimerAction(
        period=3.0,
        actions=[Node(
            package='gazebo_ros',
            executable='spawn_entity.py',
            arguments=['-topic', 'robot_description',
                       '-entity', 'spot',
                       '-x', '0.0', '-y', '0.0', '-z', '0.26'],
            output='screen'
        )]
    )

    # ----------------- Robot State Publisher -----------------
    rsp_node = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        name='robot_state_publisher',
        output='screen',
        parameters=[robot_description]
    )

    return LaunchDescription([
        DeclareLaunchArgument('use_sim_time', default_value='true'),
        DeclareLaunchArgument('gui', default_value='true'),
        DeclareLaunchArgument('headless', default_value='false'),
        rsp_node,
        gazebo_launch,
        spawn_entity
    ])

