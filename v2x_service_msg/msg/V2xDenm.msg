bool        event_history_option
uint8       event_history_count
uint32[23]  event_history_position_latitude
uint32[23]  event_history_position_longitude
uint32[23]  event_history_position_altitude_cm

uint8       traces_count
uint8[4]    traces_path_history_count
uint32[40]  traces_path_history_position_latitude_tud
uint32[40]  traces_path_history_position_longitude_tud
uint32[40]  traces_path_history_position_altitude_cm

uint16      length
uint8       interface
uint8       version
# uint64      action_id  #wrong and old for previous version #now 2xuint32
uint32      action_id
uint32      sequence_number
bool        termination_option
uint8       termination
uint32      event_position_latitude
uint32      event_position_longitude
uint32      event_position_altitude_cm
uint32      validity_duration_remaining_ms
uint8       station_type
uint8       information_quality
uint8       cause_code
uint8       sub_cause_code

bool        alacarte_container_option

bool        lane_position_option
uint8       lane_position

bool        closed_lane_option
bool        closed_lanes_inner_hard_shoulder_status_option
uint8       closed_lanes_inner_hard_shoulder_status

bool        closed_lanes_outer_hard_shoulder_status_option
uint8       closed_lanes_outer_hard_shoulder_status
bool        closed_lanes_driving_lane_status_option
uint8       closed_lanes_driving_lane_status_amount
uint16      closed_lanes_driving_lane_status

string     closed_lanes_driving_lane_status_bitset              #später hinzugefügt

bool    rw_speed_limit_speedlimit_option
uint8   rw_speed_limit
bool    rw_speed_limit_starting_point_speed_limit_option
uint32  rw_speed_limit_starting_point_speed_limit_latitude
uint32  rw_speed_limit_starting_point_speed_limit_longitude
uint32  rw_speed_limit_starting_point_speed_limit_altitude
bool    rw_traffic_flow_rule_option
uint8   rw_traffic_flow_rule

################# Additional Interface Data ##################

float32     gps_vehicle_lat
float32     gps_vehicle_long

float32     gps_vehicle_local_lat
float32     gps_vehicle_local_long

float64     trace_distance
float64     event_history_distance

uint64      time_since_epoche   #Number of sec since January 1,1970
string      time_date
uint16      pakets_counted
