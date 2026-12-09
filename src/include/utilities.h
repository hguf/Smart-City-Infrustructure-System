#ifndef UTILITIES_H_INCLUDED
#define UTILITIES_H_INCLUDED

#include <string>

const int MAX_UTILITIES = 50;

extern int utilityIds[MAX_UTILITIES];
extern std::string utilityTypes[MAX_UTILITIES];
extern std::string utilityAreas[MAX_UTILITIES];
extern std::string utilityStatuses[MAX_UTILITIES];
extern int utilityUsageLevels[MAX_UTILITIES];
extern int utilityCount;

void utilityMonitoringMenu();
void addUtility();
void viewUtilities();
void updateUtility();

#endif // UTILITIES_H_INCLUDED
