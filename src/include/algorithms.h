#ifndef ALGORITHMS_H_INCLUDED
#define ALGORITHMS_H_INCLUDED

#include <iostream>
#include <string>
#include "roads.h"
#include "requests.h"

using namespace std;

void searchAndSortMenu();
void displayCityStatistics(
    int roadCount, const int trafficLevel[],
    int facilityCount,
    int emergencyCount,
    int requestCount, const std::string requestStatus[]
);
void displaySystemInformation();

int linearSearchRoadById(int targetId);
int binarySearchRoadById(int targetId);

void bubbleSortRoadsById();
void selectionSortRoadsByName();
void insertionSortRequestsByStatus();

#endif // ALGORITHMS_H_INCLUDED
