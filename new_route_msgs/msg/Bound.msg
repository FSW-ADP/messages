int8 marking #linemarkings in l3 pilot? format NOT_APPLICABLE = -1, NONE = 0, CONTINUOUS = 1, DASHED = 2, DOTS = 3, DOUBLE = 4, OTHER = 5, UNKNOWN = 9
nav_msgs/Path bound

# hdf5 stuff ...
float64 curvature   #1/m measured by lanelet over distance of 6 m from gps position
float64 yaw_delta    #delta of ywa angle between ego heading and lanemarking. lane going to the left is positive, going to the right is negative (pi, -pi)
# lane -> \ | <- EgoHeading = positive
# lane -> / | <- EgoHeading = negative