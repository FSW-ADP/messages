Segment[] segments                  # at the moment simply the adp version of a lanelet
int16 not_in_route_segment_index    # start index, when segments arent from the current route anymore
Bound[] bounds                      # all the bound lines
bool ad_available                   # we are close to a lanelet (<4 meters) todo still needed? only used in HMI?
int8 current_lane
float64[] ending_m                  # -1 not yet ending (software doesn't check endlessly far to the future) positive number = meters until route ends
int8 lanetype                       # for current position path to the right - 0 = dummy, 1 = em, 2 = ma, 3 = me todo needed? just ask segment 0?
int16[] paths_start_segment_index   # shows where the starting segments are parallel to current position

int32 paths_size                    # remaining path after this size are reachable later or not part of the route
nav_msgs/Path[] paths               # all the different lanes there are
int32[] route_end_point_index       # last point index that contains to the route