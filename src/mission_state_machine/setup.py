from setuptools import setup

name = 'mission_state_machine'
setup(
    name=name,
    version='0.1.0',
    packages=[name],
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + name]),
        ('share/' + name, ['package.xml']),
        ('share/' + name + '/launch', ['launch/mission.launch.py']),
        ('share/' + name + '/config', ['config/mission.yaml']),
    ],
    install_requires=['setuptools'],
    zip_safe=False,
    maintainer='Robot team',
    maintainer_email='maintainer@example.org',
    description='ROS 2 mobile robot mission state machine.',
    license='Proprietary',
    extras_require={'test': ['pytest']},
    entry_points={'console_scripts': [
        'mission_state_machine = mission_state_machine.rosnode:main',
    ]},
)
