#ifndef EMERGENCY_H_INCLUDED
#define EMERGENCY_H_INCLUDED

#include <string>

const int MAX_EMERGENCY_UNITS = 50;

extern int unitIds[MAX_EMERGENCY_UNITS];
extern std::string unitTypes[MAX_EMERGENCY_UNITS];
extern std::string unitLocations[MAX_EMERGENCY_UNITS];
extern bool unitAvailability[MAX_EMERGENCY_UNITS];
extern std::string responseStatuses[MAX_EMERGENCY_UNITS];
extern int emergencyCount;

void emergencyManagementMenu();
void addEmergencyUnit();
void viewEmergencyUnits();
void toggleEmergencyUnit();

#endif // EMERGENCY_H_INCLUDED
