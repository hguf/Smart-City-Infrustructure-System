#ifndef FACILITIES_H_INCLUDED
#define FACILITIES_H_INCLUDED

#include <string>

const int MAX_FACILITIES = 50;

extern int facilityIds[MAX_FACILITIES];
extern std::string facilityNames[MAX_FACILITIES];
extern std::string facilityTypes[MAX_FACILITIES];
extern std::string facilityLocations[MAX_FACILITIES];
extern int facilityCapacities[MAX_FACILITIES];
extern std::string facilityStatuses[MAX_FACILITIES];
extern int facilityCount;

void facilityManagementMenu();
void addFacility();
void viewFacilities();
void updateFacility();

#endif // FACILITIES_H_INCLUDED
