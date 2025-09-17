#ifndef AVG_ROBOT_H
#define AVG_ROBOT_H

#include "robot_info/robotInfo.h"
#include "ros/node_handle.h"
#include "robot_info/hydraulic_system_monitor.h"

class AGVRobotInfo : public RobotInfo {
private:
  std::string maximum_payload = "";
  HydraulicSystemMonitor hydraulicSystemMonitor;
  
public:
  void publish_data() override;
  AGVRobotInfo(ros::NodeHandle *nh);
};

#endif