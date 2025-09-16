#include "robot_info/robotInfo.h"
#include "ros/init.h"
#include "ros/node_handle.h"
#include "ros/ros.h"

int main(int argc, char **argv) {
  ros::init(argc, argv, "robot_info_node");
  ROS_INFO("Node robot_info_node started");

  ros::NodeHandle nodeHandle;
  RobotInfo robotInfo = RobotInfo(&nodeHandle);
  robotInfo.publish_data();
  ros::spin();
}