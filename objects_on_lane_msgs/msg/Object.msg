std_msgs/Int8 lane                      # (0=right, 1=ego, 2=left)
std_msgs/Int32 distance_lon_cm          # direction of drive
std_msgs/Int32 distance_lat_cm          # left = negative, right = positiv
uint8 width_cm                          # maximum is 255
uint16 length_cm                        #
std_msgs/Float64 speed_lon_ms           # absolut speed lon m/s
std_msgs/Float64 speed_lat_ms           # absolut speed lat  m/s
std_msgs/Float64 orientation            # dont know the unit
std_msgs/Bool v2v                       # from v2x or own sensors
