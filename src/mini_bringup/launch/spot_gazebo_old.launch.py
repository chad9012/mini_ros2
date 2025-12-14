from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import Command, LaunchConfiguration, PathJoinSubstitution
from launch.conditions import IfCondition
from launch_ros.actions import Node
from launch_ros.substitutions import FindPackageShare
from launch_ros.parameter_descriptions import ParameterValue

import os
from ament_index_python.packages import get_package_share_directory

def generate_launch_description():
    use_sim_time = LaunchConfiguration('use_sim_time', default='true')
    gui = LaunchConfiguration('gui', default='true')
    headless = LaunchConfiguration('headless', default='false')
    debug = LaunchConfiguration('debug', default='false')

    # Generate robot_description from xacro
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

    # Include the gazebo empty world (from gazebo_ros package)
    gazebo_share = get_package_share_directory('gazebo_ros')
    # prefer python launch, fall back to xml if needed
    gz_launch_py = os.path.join(gazebo_share, 'launch', 'empty_world.launch.py')
    gz_launch_py2 = os.path.join(gazebo_share, 'launch', 'gazebo.launch.py')
    gz_launch_xml = os.path.join(gazebo_share, 'launch', 'empty_world.launch')

    if os.path.exists(gz_launch_py):
        gz_src = PythonLaunchDescriptionSource(gz_launch_py)
    elif os.path.exists(gz_launch_py2):
        gz_src = PythonLaunchDescriptionSource(gz_launch_py2)
    elif os.path.exists(gz_launch_xml):
        # The installed launch file is XML-only; this ROS 2 install doesn't support XML frontend here.
        raise FileNotFoundError(
            "Found an XML gazebo launch file but this environment does not support including XML launches from Python."
            " Install a python-based gazebo_ros launch or update ROS 2 launch frontends.")
    else:
        raise FileNotFoundError(
            "Could not find a gazebo launch file in package 'gazebo_ros'. Ensure gazebo_ros is installed.")

    gazebo_launch = IncludeLaunchDescription(
        gz_src,
        launch_arguments={
            'debug': debug,
            'gui': gui,
            'paused': 'true',
            'use_sim_time': use_sim_time,
            'headless': headless
        }.items()
    )

    # Spawn the robot into gazebo using spawn_entity.py (ROS 2 recommended tool)
    spawn_entity = Node(
        package='gazebo_ros',
        executable='spawn_entity.py',
        arguments=['-topic', 'robot_description',
                   '-entity', 'spot',
                   '-x', '0.0', '-y', '0.0', '-z', '0.26'],
        output='screen'
    )

    # Optionally include controller launch (try .launch.py then .launch)
    mini_share = get_package_share_directory('mini_bringup')
    controller_py = os.path.join(mini_share, 'launch', 'controller.launch.py')
    controller_xml = os.path.join(mini_share, 'launch', 'controller.launch')
    if os.path.exists(controller_py):
        controller_src = PythonLaunchDescriptionSource(controller_py)
        controller_launch = IncludeLaunchDescription(controller_src)
    elif os.path.exists(controller_xml):
        # controller.launch exists but is not a python launch. Skip including it.
        controller_launch = None
    else:
        controller_launch = None

    return LaunchDescription([
        DeclareLaunchArgument('use_sim_time', default_value='true'),
        DeclareLaunchArgument('gui', default_value='true'),
        DeclareLaunchArgument('headless', default_value='false'),
        DeclareLaunchArgument('debug', default_value='false'),

        # Robot state publisher with generated URDF param
        Node(
            package='robot_state_publisher',
            executable='robot_state_publisher',
            name='robot_state_publisher',
            output='screen',
            parameters=[robot_description]
        ),

        gazebo_launch,
        spawn_entity,
        # only include controller if found
        *( [controller_launch] if controller_launch is not None else [] ),
    ])
