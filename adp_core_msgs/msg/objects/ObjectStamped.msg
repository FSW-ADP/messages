# This represents a 
#[Header]
#[SensorIndex] Sensor identifier, specified as a positive integer. The sensor identifier lets you distinguish between different sensors and must be unique to the sensor.
uint8 SENSOR_INDEX_RADAR = 0
uint8 SENSOR_INDEX_MOBILE_EYE = 1
uint8 SENSOR_INDEX_LIDAR = 2
uint8 SENSOR_INDEX_MCM = 3
uint8 SENSOR_INDEX_CPM = 4
uint8 SENSOR_INDEX_FUSION = 8

#
#[MotionModel] Kalman filter motion model
uint8 MODEL_1D_CONSTANT_VELOCITY = 0
uint8 MODEL_1D_CONSTANT_ACCELERATION = 1
uint8 MODEL_2D_CONSTANT_VELOCITY = 2
uint8 MODEL_2D_CONSTANT_ACCELERATION = 3
uint8 MODEL_3D_CONSTANT_VELOCITY = 4
uint8 MODEL_3D_CONSTANT_ACCELERATION = 5
#
#[MeasurementVektor] Object measurement, specified as a real-valued N-element vector. [x;vx,ax;y;vy;ay;z;vz;az] 
#
#[MeasurementNoise] Measurement noise covariance, specified as a scalar or a real positive semi-definite symmetric N-by-N matrix.
#
#[Measurement Parameters]
#
#[ObjectAttributes]
#
#
std_msgs/Header header
uint8 sensor_index
uint8 object_index
uint8 motion_model

MeasurementVector measurement_vector
MeasurementNoise measurement_noise
MeasurementParameters measurement_parameters
ObjectAttributes object_attributes
#TrajectoryStamped trajectory
uint8[] original_sensor_indices
