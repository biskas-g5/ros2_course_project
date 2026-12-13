std_msgs/Header header
# False if any required lid switch is missing or stale.
bool lid_valid
# True if any lid switch reports open.
bool lid_open
sensor_msgs/BatteryState battery
# Measured wheel angular velocities, in rad/s, in chassis order.
float32[] motor_speeds
string[] device_names
bool[] device_states
string[] faults
