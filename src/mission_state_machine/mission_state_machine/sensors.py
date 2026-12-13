"""Last received values, monotonic arrival times and mode-specific checks."""
from math import cos, isfinite, radians
from time import monotonic

from mission_interfaces.msg import SensorStates
from nav_msgs.msg import Odometry
from sensor_msgs.msg import Imu, LaserScan
from std_msgs.msg import Float32MultiArray


INPUTS = {
    'sensors': ('sensor_states', SensorStates),
    'scan': ('scan', LaserScan),
    'distances': ('distances', Float32MultiArray),
    'line_values': ('line_sen_vals', Float32MultiArray),
    'imu': ('imu_vectors', Imu),
    'odometry': ('odometry_vectors', Odometry),
}


class SensorCache:
    def __init__(self, config):
        self.cfg = config
        self.values = {k: message() for k, (_, message) in INPUTS.items()}
        self.received = {}

    def update(self, key, msg):
        self.values[key] = msg
        self.received[key] = monotonic()

    def stale(self, key):
        return monotonic() - self.received.get(key, -float('inf')) > self.cfg.sensor_timeout

    def stale_inputs(self):
        return [topic for k, (topic, _) in INPUTS.items() if self.stale(k)]

    def lid(self):
        switches = self.values['sensors']
        if self.stale('sensors') or not switches.lid_valid:
            return 'lid_unknown'
        return 'lid_open' if switches.lid_open else ''

    def navigation(self):
        reason = self.lid()
        if not reason and self.cfg.require_distances:
            reason = self._distances()
        if not reason and self.cfg.require_scan:
            reason = self._scan()
        return reason

    def _distances(self):
        data = self.values['distances'].data
        if self.stale('distances') or not data:
            return 'distances_unavailable'
        indices = self.cfg.front_indices
        for i in range(len(data)) if indices == [-1] else indices:
            if i >= len(data) or not isfinite(data[i]) or data[i] < 0:
                return 'invalid_distance'
            if data[i] <= self.cfg.stop_distance:
                return 'distance_obstacle'
        return ''

    def _scan(self):
        scan = self.values['scan']
        if self.stale('scan'):
            return 'scan_unavailable'
        if (not all(map(isfinite, (scan.angle_min, scan.angle_increment,
                                   scan.range_min, scan.range_max)))
                or scan.angle_increment == 0 or scan.range_min < 0
                or not scan.range_min < self.cfg.stop_distance < scan.range_max):
            return 'invalid_scan'
        center = radians(self.cfg.scan_forward_deg)
        limit = cos(radians(self.cfg.scan_half_angle_deg))
        seen = False
        for i, value in enumerate(scan.ranges):
            if cos(scan.angle_min + i * scan.angle_increment - center) < limit:
                continue
            if value == float('inf'):  # no return within range_max
                seen = True
            elif 0 <= value <= self.cfg.stop_distance or value == -float('inf'):
                return 'scan_obstacle'
            elif scan.range_min <= value <= scan.range_max:
                seen = True
        return '' if seen else 'no_front_scan'
