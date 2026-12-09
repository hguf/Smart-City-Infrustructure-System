#include <iostream>
#include <limits>
#include "facilities.h"
#include "algorithms.h"

using namespace std;

int facilityIds[MAX_FACILITIES] = {201, 202, 203};
string facilityNames[MAX_FACILITIES] = {"Central City Hospital", "Maligaya High School", "Bayanihan Evacuation Center"};
string facilityTypes[MAX_FACILITIES] = {"Hospital", "School", "Evacuation Center"};
string facilityLocations[MAX_FACILITIES] = {"District A", "District B", "District C"};
int facilityCapacities[MAX_FACILITIES] = {500, 1200, 800};
string facilityStatuses[MAX_FACILITIES] = {"Operational", "Operational", "Operational"};
int facilityCount = 3;

static void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void addFacility() {
    if (facilityCount >= MAX_FACILITIES) {
        cout << "[Error] Facility capacity reached.\n";
        return;
    }

    int id, cap;
    string name, type, loc, status;

    cout << "Enter Facility ID: ";
    if (!(cin >> id)) { clearInput(); cout << "[Error] Invalid ID.\n"; return; }
    clearInput();

    cout << "Enter Facility Name: ";
    getline(cin, name);
    cout << "Enter Type (School/Hospital/Park/Gov Office/Evacuation Center): ";
    getline(cin, type);
    cout << "Enter Location: ";
    getline(cin, loc);

    cout << "Enter Capacity: ";
    if (!(cin >> cap)) { clearInput(); cout << "[Error] Invalid capacity.\n"; return; }
    clearInput();

    cout << "Enter Status (Operational/Full/Maintenance): ";
    getline(cin, status);

    facilityIds[facilityCount] = id;
    facilityNames[facilityCount] = name;
    facilityTypes[facilityCount] = type;
    facilityLocations[facilityCount] = loc;
    facilityCapacities[facilityCount] = cap;
    facilityStatuses[facilityCount] = status;
    facilityCount++;

    cout << ">> Facility added.\n";
}

void viewFacilities() {
    if (facilityCount == 0) {
        cout << "No facilities registered.\n";
        return;
    }

    cout << "\n--- PUBLIC FACILITIES ---\n";
    for (int i = 0; i < facilityCount; i++) {
        cout << "[" << facilityIds[i] << "] " << facilityNames[i]
             << " (" << facilityTypes[i] << ") - " << facilityLocations[i]
             << " | Cap: " << facilityCapacities[i]
             << " | Status: " << facilityStatuses[i] << "\n";
    }
}

void updateFacility() {
    int id;
    cout << "Enter Facility ID to update status: ";
    if (!(cin >> id)) { clearInput(); cout << "[Error] Invalid ID.\n"; return; }
    clearInput();

    for (int i = 0; i < facilityCount; i++) {
        if (facilityIds[i] == id) {
            cout << "Enter new Status: ";
            getline(cin, facilityStatuses[i]);
            cout << ">> Facility status updated.\n";
            return;
        }
    }
    cout << "[Error] Facility ID not found.\n";
}

void facilityManagementMenu() {
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "      PUBLIC FACILITY MANAGEMENT         \n";
        cout << "=========================================\n";
        cout << "[1] Add Facility\n";
        cout << "[2] View Facilities\n";
        cout << "[3] Update Facility Status\n";
        cout << "[0] Back to Main Dashboard\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { clearInput(); choice = -1; continue; }
        clearInput();

        switch (choice) {
            case 1: addFacility(); break;
            case 2: viewFacilities(); break;
            case 3: updateFacility(); break;
            case 0: break;
            default: cout << "[Error] Invalid option.\n"; break;
        }
    } while (choice != 0);
}
