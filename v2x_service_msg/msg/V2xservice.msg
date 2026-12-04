bool[15]    applicable_lane         #Lane advice from maneuver 100 = Any     
float64     speed_limit             #Speed advice from maneuver > 500 = Any
float64     event_distance          #How long is the maneuver
int16       szenario_code           #94 = SV; 1 = TJA; 201 = DSLM; 200 = DSLI
float64     action_distance         #Distance to start of event

#OLD        int16   designated_lane     #Lane advice from maneuver 100 = Any
#OLD        int16   cause_code          #94 = SV; 1 = TJA; 201 = DSLM; 200 = DSLI
