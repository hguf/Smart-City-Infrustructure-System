#include <iostream>
#include <limits>
#include "emergency.h"
#include "algorithms.h"

using namespace std;

int unitIds[MAX_EMERGENCY_UNITS] = {301, 302, 303};
string unitTypes[MAX_EMERGENCY_UNITS] = {"Ambulance", "Fire Station", "Police Station"};
string unitLocations[MAX_EMERGENCY_UNITS] = {"District A", "District B", "District C"};
bool unitAvailability[MAX_EMERGENCY_UNITS] = {true, false, true};
string responseStatuses[MAX_EMERGENCY_UNITS] = {"Standby", "Dispatched", "Standby"};
int emergencyCount = 3;

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void addEmergencyUnit() {
    if (emergencyCount >= MAX_EMERGENCY_UNITS) {
        cout << "[Error] Emergency unit storage full.\n";
        return;
    }

    int id;
    string type, loc;

    cout << "Enter Unit ID: ";
    if (!(cin >> id)) { clearInput(); cout << "[Error] Invalid ID.\n"; return; }
    clearInput();

    cout << "Enter Unit Type (Ambulance/Fire Station/Police Station/Response): ";
    getline(cin, type);
    cout << "Enter Location: ";
    getline(cin, loc);

    unitIds[emergencyCount] = id;
    unitTypes[emergencyCount] = type;
    unitLocations[emergencyCount] = loc;
    unitAvailability[emergencyCount] = true;
    responseStatuses[emergencyCount] = "Standby";
    emergencyCount++;

    cout << ">> Emergency unit added.\n";
}

void viewEmergencyUnits() {
    if (emergencyCount == 0) {
        cout << "No emergency units available.\n";
        return;
    }

    cout << "\n--- EMERGENCY SERVICE UNITS ---\n";
    for (int i = 0; i < emergencyCount; i++) {
        cout << "[" << unitIds[i] << "] " << unitTypes[i]
             << " | Location: " << unitLocations[i]
             << " | Available: " << (unitAvailability[i] ? "Yes" : "No")
             << " | Status: " << responseStatuses[i] << "\n";
    }
}

void toggleEmergencyUnit() {
    int id;
    cout << "Enter Unit ID to toggle dispatch status: ";
    if (!(cin >> id)) { clearInput(); cout << "[Error] Invalid ID.\n"; return; }
    clearInput();

    for (int i = 0; i < emergencyCount; i++) {
        if (unitIds[i] == id) {
            unitAvailability[i] = !unitAvailability[i];
            responseStatuses[i] = unitAvailability[i] ? "Standby" : "Dispatched";
            cout << ">> Unit [" << id << "] is now " << responseStatuses[i] << ".\n";
            return;
        }
    }
    cout << "[Error] Unit ID not found.\n";
}

void emergencyManagementMenu() {
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "      EMERGENCY SERVICE MANAGEMENT       \n";
        cout << "=========================================\n";
        cout << "[1] Add Emergency Unit\n";
        cout << "[2] View Emergency Units\n";
        cout << "[3] Toggle Dispatch Status\n";
        cout << "[0] Back to Main Dashboard\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { clearInput(); choice = -1; continue; }
        clearInput();

        switch (choice) {
            case 1: addEmergencyUnit(); break;
            case 2: viewEmergencyUnits(); break;
            case 3: toggleEmergencyUnit(); break;
            case 0: break;
            default: cout << "[Error] Invalid option.\n"; break;
        }
    } while (choice != 0);
}
