uint8       detection_zone_count
uint8[4]    detection_zone_line_count
uint32[32]  detection_zone_line_pos_latitude
uint32[32]  detection_zone_line_pos_longitude

uint8       relevance_zone_count
uint8[4]    relevance_zone_line_count
uint32[32]  relevance_zone_line_pos_latitude
uint32[32]  relevance_zone_line_pos_longitude

uint16      data_length
uint8       interface
uint8       version

uint32      ivi_identification_number

bool        valid_to_remaining_option
uint32      valid_to_remaining_ms
uint8       ivi_status

bool        applicablelane_option
uint8       applicablelane_count
uint8       applicable_lane_0
uint8       applicable_lane_1
uint8       applicable_lane_2
uint8       applicable_lane_3
uint8       applicable_lane_4
uint8       applicable_lane_5
uint8       applicable_lane_6
uint8       applicable_lane_7

bool        roadlane_option
uint8       roadlanes_count
uint8       roadlanes_lane_0
uint8       roadlanes_lane_1
uint8       roadlanes_lane_2
uint8       roadlanes_lane_3
uint8       roadlanes_lane_4
uint8       roadlanes_lane_5
uint8       roadlanes_lane_6
uint8       roadlanes_lane_7

uint8       ivi_type

uint8       roadsign_codes_count
uint8       sign_1_code
uint8       sign_2_code
uint8       sign_3_code
uint8       sign_4_code

################# Additional

float32     gps_vehicle_lat
float32     gps_vehicle_long

float32     gps_vehicle_local_lat
float32     gps_vehicle_local_long

float32     detection_zone_distance
float32     relevance_zone_distance

uint64      time_since_epoche   #Number of sec since January 1,1970
string      time_date
uint16      pakets_counted



