#ifndef AVG_ROBOT_H
#define AVG_ROBOT_H

#include "robot_info/robotInfo.h"
#include "ros/node_handle.h"
class AGVRobotInfo : public RobotInfo {
private:
  std::string maximum_payload = "";

public:
  void publish_data() override;
  AGVRobotInfo(ros::NodeHandle *nh);
};

#endif