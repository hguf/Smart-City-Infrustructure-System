#ifndef ROADS_H_INCLUDED
#define ROADS_H_INCLUDED

#include <string>

const int MAX_ROADS = 50;
const int MATRIX_SIZE = 4;

extern int roadIds[MAX_ROADS];
extern std::string roadNames[MAX_ROADS];
extern std::string roadLocations[MAX_ROADS];
extern int trafficLevel[MAX_ROADS];
extern std::string roadConditions[MAX_ROADS];
extern int roadCount;

void roadManagementMenu();
void addRoad();
void viewRoads();
void updateRoad();
void deleteRoad();
void demonstratePointerAndDynamicMemory();

void displayConnectivityMatrix(int matrix[MATRIX_SIZE][MATRIX_SIZE], const char labels[MATRIX_SIZE], const std::string title);
void analyzeDistrictConnectivity(int matrix[MATRIX_SIZE][MATRIX_SIZE], const char labels[MATRIX_SIZE]);
void simulateRoadExpansion(int currentMatrix[MATRIX_SIZE][MATRIX_SIZE], const char labels[MATRIX_SIZE]);
void checkDirectConnection(int matrix[MATRIX_SIZE][MATRIX_SIZE], const char labels[MATRIX_SIZE]);
void matrixMenu();

#endif // ROADS_H_INCLUDED
