#[DynamicType]
uint8 TYPE_DYNAMIC = 1
uint8 TYPE_STATIC = 2
uint8 TYPE_LANDMARK = 3
uint8 TYPE_UNKNOWN = 0
#
#[ObjectClass] Object class identifier, specified as a positive integer. Object class identifiers distinguish between different kinds of objects.
uint8 CLASS_CAR = 0
uint8 CLASS_PEDESTRIAN = 1
uint8 CLASS_TRUCK = 2
uint8 CLASS_LHD = 3
uint8 CLASS_TRAFFIC_SIGN = 4
uint8 CLASS_CYCLIST = 5
uint8 CLASS_BUILDING = 6
uint8 CLASS_TRAFFIC_LIGHT = 7
uint8 CLASS_LANTERN = 8
uint8 CLASS_TRASH_CAN = 9
uint8 CLASS_UNKNOWN = 10
#
#[ObjectClassConfidence]

uint8 dynamic_type
uint8 object_class
float64 object_class_confidence #%
float64 object_length           #m         
float64 object_width            #m
float64 object_height           #m
uint16 time_seen                #ms
bool indicator_left
bool indicator_right
#[time_seen] time seen in ms

