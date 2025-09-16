#ifndef ROBOTINFO_H
#define ROBOTINFO_H

#include "ros/node_handle.h"
#include "ros/publisher.h"
#include "ros/rate.h"
#include "ros/ros.h"
#include <string.h>

class RobotInfo {
protected:
  std::string robot_description = "";
  std::string serial_number = "";
  std::string ip_address = "";
  std::string firmware_version = "";
  ros::Publisher publisher;
  ros::Rate rate;

public:
  RobotInfo(ros::NodeHandle *nh);
  virtual void publish_data();
};
#endif