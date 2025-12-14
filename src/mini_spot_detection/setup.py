from setuptools import find_packages, setup

package_name = 'mini_spot_detection'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='vatsal_intern',
    maintainer_email='chandan22102@iiitnr.edu.in',
    description='TODO: Package description',
    license='TODO: License declaration',
    extras_require={
        'test': [
            'pytest',
        ],
    },
    entry_points={
        'console_scripts': [
                        'joint_bridge = mini_spot_detection.joint_bridge:main',
            'aruco_publisher = mini_spot_detection.aruco_publisher:main',

        ],
    },
)
