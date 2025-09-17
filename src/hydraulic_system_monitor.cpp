#include "robot_info/hydraulic_system_monitor.h"

std::string HydraulicSystemMonitor::getOilTemperature() {
  return hydraulic_oil_temperature;
}
std::string HydraulicSystemMonitor::getOilTankFillLevel() {
  return hydraulic_oil_tank_fill_level;
}
std::string HydraulicSystemMonitor::getOilPressure() {
  return hydraulic_oil_pressure;
}
std::vector<std::string> HydraulicSystemMonitor::getHydrolicData() {
  std::vector<std::string> params;
  params.push_back(hydraulic_oil_temperature);
  params.push_back(hydraulic_oil_tank_fill_level);
  params.push_back(hydraulic_oil_pressure);
  return params;
}
HydraulicSystemMonitor::HydraulicSystemMonitor() {
  hydraulic_oil_temperature = "45C";
  hydraulic_oil_tank_fill_level = "100%";
  hydraulic_oil_pressure = "250 Bar";
}