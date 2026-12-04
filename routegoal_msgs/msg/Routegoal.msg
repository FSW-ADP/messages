bool alert_driver 
int16 lane #advice from maneuver >100 = any
float64 speed_kmh #advice from maneuver >500 = any
float64 trigger_distance #when does the maneuver take place
int16 road_sign_code # 0:nothing 1:stationary vehicle 2:traffic jam 3:accident 4:speedlimit 5:lanechange
float64 duration_distance #how long the maneuver is


int16 ROAD_SIGN_NOTHING = 0
int16 ROAD_SIGN_STATIONARY_VEHICLE = 1
int16 ROAD_SIGN_TRAFFIC_JAM = 2
int16 ROAD_SIGN_ACCIDENT = 3
int16 ROAD_SIGN_SPEED_LIMIT = 4
int16 ROAD_SIGN_LANECHANGE = 5
int16 ROAD_SIGN_ROAD_WORKS = 6
int16 ROAD_SIGN_LANE_CLOSURE = 7
int16 ROAD_SIGN_STAY_ON_LANE = 8
int16 ROAD_SIGN_MRM = 9
