int16 segment_left_ix        # segment index parallel to our left
int16 segment_right_ix       # segment index parallel to our right
int16[] segment_front_ixs    # segment index in front of us
int16[] segment_back_ixs     # segment index behind us
int8 lanetype                # 0 = normal, 1 = em, 2 = ma, 3 = me
float64 speed                # current speedlimit
uint16 no_stop               # lanelet where we are not allowed to stop / should keep minimum speed (a crossing or similar)
int16 radius_m               # 0 = straight, negative = corner to the left, positive corner to right
int16 left_bound_ix          # bound index to our left
int16 right_bound_ix         # bound index to our right
nav_msgs/Path centerline     # todo remove once conversion in RP is done
int16[] seen_ms              # for each point time in ms, when it was seen last.
int8 path_ix                 # index of paths where our centerline is
int32 centerline_start_ix    # index of first point of centerline
int32 centerline_size        # size of centerline
int64 lanelet_id             # lanelet id (could be used in motion_planner for object mapping when sensorfusion includes this into adp_core_msgs)
int64 segment_ix             # index within the segment vector
bool ramp_up
bool ramp_down