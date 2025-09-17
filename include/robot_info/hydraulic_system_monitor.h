#ifndef HYDRAULIC_SYSTEM_H
#define HYDRAULIC_SYSTEM_H

#include <string>
#include <vector>

class HydraulicSystemMonitor {
private:
  std::string hydraulic_oil_temperature = "";
  std::string hydraulic_oil_tank_fill_level = "";
  std::string hydraulic_oil_pressure = "";

public:
  std::string getOilTemperature();
  std::string getOilTankFillLevel();
  std::string getOilPressure();
  std::vector<std::string> getHydrolicData();
  HydraulicSystemMonitor();
};

#endif