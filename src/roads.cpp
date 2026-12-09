#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include "roads.h"
#include "algorithms.h"


using namespace std;

int roadIds[MAX_ROADS] = {104, 101, 108, 102};
string roadNames[MAX_ROADS] = {"Rizal Avenue", "Maharlika Highway", "Mabini Boulevard", "Quezon Extension"};
string roadLocations[MAX_ROADS] = {"District A", "District B", "District C", "District D"};
int trafficLevel[MAX_ROADS] = {8, 6, 9, 4}; // Scale 1-10 (7+ treated as high traffic)
string roadConditions[MAX_ROADS] = {"Fair", "Good", "Poor", "Good"};
int roadCount = 4;

static void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void addRoad() {
    if (roadCount >= MAX_ROADS) {
        cout << "[Error] Road storage is full.\n";
        return;
    }

    int id, traffic;
    string name, location, condition;

    cout << "Enter Road ID: ";
    if (!(cin >> id)) {
        clearInput();
        cout << "[Error] Invalid ID.\n";
        return;
    }
    if (linearSearchRoadById(id) != -1) {
        clearInput();
        cout << "[Error] Road ID already exists.\n";
        return;
    }
    clearInput();

    cout << "Enter Road Name: ";
    getline(cin, name);
    cout << "Enter Location: ";
    getline(cin, location);

    cout << "Enter Traffic Level (1-10): ";
    if (!(cin >> traffic)) {
        clearInput();
        cout << "[Error] Invalid traffic level.\n";
        return;
    }
    clearInput();

    cout << "Enter Road Condition (Good/Fair/Poor): ";
    getline(cin, condition);

    roadIds[roadCount] = id;
    roadNames[roadCount] = name;
    roadLocations[roadCount] = location;
    trafficLevel[roadCount] = traffic;
    roadConditions[roadCount] = condition;
    roadCount++;

    cout << ">> Road added successfully.\n";
}

void viewRoads() {
    if (roadCount == 0) {
        cout << "No road records available.\n";
        return;
    }

    cout << "\nID    | Road Name            | Location     | Traffic | Condition\n";
    cout << "------+----------------------+--------------+---------+----------\n";
    for (int i = 0; i < roadCount; i++) {
        cout << left << setw(5) << roadIds[i] << " | "
             << setw(20) << roadNames[i].substr(0, 20) << " | "
             << setw(12) << roadLocations[i].substr(0, 12) << " | "
             << setw(7) << trafficLevel[i] << " | "
             << setw(9) << roadConditions[i] << "\n";
    }
}

void updateRoad() {
    int id;
    cout << "Enter Road ID to update: ";
    if (!(cin >> id)) {
        clearInput();
        cout << "[Error] Invalid ID.\n";
        return;
    }

    int idx = linearSearchRoadById(id);
    if (idx == -1) {
        clearInput();
        cout << "[Error] Road not found.\n";
        return;
    }

    int newTraffic;
    string newCondition;
    cout << "Enter new Traffic Level (1-10): ";
    if (!(cin >> newTraffic)) {
        clearInput();
        cout << "[Error] Invalid traffic level.\n";
        return;
    }
    clearInput();

    cout << "Enter new Road Condition: ";
    getline(cin, newCondition);

    trafficLevel[idx] = newTraffic;
    roadConditions[idx] = newCondition;
    cout << ">> Road updated.\n";
}

void deleteRoad() {
    int id;
    cout << "Enter Road ID to delete: ";
    if (!(cin >> id)) {
        clearInput();
        cout << "[Error] Invalid ID.\n";
        return;
    }
    clearInput();

    int idx = linearSearchRoadById(id);
    if (idx == -1) {
        cout << "[Error] Road not found.\n";
        return;
    }

    for (int i = idx; i < roadCount - 1; i++) {
        roadIds[i] = roadIds[i + 1];
        roadNames[i] = roadNames[i + 1];
        roadLocations[i] = roadLocations[i + 1];
        trafficLevel[i] = trafficLevel[i + 1];
        roadConditions[i] = roadConditions[i + 1];
    }
    roadCount--;
    cout << ">> Road deleted.\n";
}

void demonstratePointerAndDynamicMemory() {
    if (roadCount == 0) {
        cout << "No road records to inspect.\n";
        return;
    }

    int sampleValue = trafficLevel[0];
    int *ptr = &sampleValue;

    cout << "\n--- Pointer & Dynamic Memory Demo ---\n";
    cout << "sampleValue          : " << sampleValue << "\n";
    cout << "Address (&sampleValue): " << &sampleValue << "\n";
    cout << "Pointer ptr          : " << ptr << "\n";
    cout << "Dereferenced *ptr    : " << *ptr << "\n";

    int *trafficData = new int[roadCount];
    int sum = 0;
    for (int i = 0; i < roadCount; i++) {
        *(trafficData + i) = trafficLevel[i];
        sum += trafficData[i];
    }

    cout << "Dynamic array sum    : " << sum << " across " << roadCount << " roads\n";
    delete[] trafficData;
    trafficData = nullptr;
    cout << ">> Freed dynamic array with delete[] and set pointer to nullptr.\n";
}

void roadManagementMenu() {
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "    ROAD & TRANSPORTATION MANAGEMENT     \n";
        cout << "=========================================\n";
        cout << "[1] Add Road\n";
        cout << "[2] View Roads\n";
        cout << "[3] Update Road\n";
        cout << "[4] Delete Road\n";
        cout << "[5] City Road Connectivity Matrix\n";
        cout << "[6] Pointer & Dynamic Memory Demo\n";
        cout << "[0] Back to Main Dashboard\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            clearInput();
            cout << "[Error] Invalid input.\n";
            choice = -1;
            continue;
        }
        clearInput();

        switch (choice) {
            case 1: addRoad(); break;
            case 2: viewRoads(); break;
            case 3: updateRoad(); break;
            case 4: deleteRoad(); break;
            case 5: matrixMenu(); break;
            case 6: demonstratePointerAndDynamicMemory(); break;
            case 0: break;
            default: cout << "[Error] Invalid choice.\n"; break;
        }
    } while (choice != 0);
}
