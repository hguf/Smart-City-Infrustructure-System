#include <iostream>
#include <limits>
#include "utilities.h"
#include "algorithms.h"

using namespace std;

int utilityIds[MAX_UTILITIES] = {401, 402, 403};
string utilityTypes[MAX_UTILITIES] = {"Water", "Electricity", "Waste Management"};
string utilityAreas[MAX_UTILITIES] = {"District A", "District B", "District C"};
string utilityStatuses[MAX_UTILITIES] = {"Normal", "Alert", "Normal"};
int utilityUsageLevels[MAX_UTILITIES] = {70, 88, 52};
int utilityCount = 3;

static void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void addUtility() {
    if (utilityCount >= MAX_UTILITIES) {
        cout << "[Error] Utility records full.\n";
        return;
    }

    int id, usage;
    string type, area, status;

    cout << "Enter Utility ID: ";
    if (!(cin >> id)) { clearInput(); cout << "[Error] Invalid ID.\n"; return; }
    clearInput();

    cout << "Enter Utility Type (Water/Electricity/Waste Management): ";
    getline(cin, type);
    cout << "Enter Area: ";
    getline(cin, area);

    cout << "Enter Usage Level (0-100): ";
    if (!(cin >> usage)) { clearInput(); cout << "[Error] Invalid usage.\n"; return; }
    clearInput();

    cout << "Enter Status (Normal/Alert/Outage): ";
    getline(cin, status);

    utilityIds[utilityCount] = id;
    utilityTypes[utilityCount] = type;
    utilityAreas[utilityCount] = area;
    utilityUsageLevels[utilityCount] = usage;
    utilityStatuses[utilityCount] = status;
    utilityCount++;

    cout << ">> Utility record added.\n";
}

void viewUtilities() {
    if (utilityCount == 0) {
        cout << "No utility records available.\n";
        return;
    }

    cout << "\n--- UTILITY MONITORING ---\n";
    for (int i = 0; i < utilityCount; i++) {
        cout << "[" << utilityIds[i] << "] " << utilityTypes[i]
             << " | Area: " << utilityAreas[i]
             << " | Usage: " << utilityUsageLevels[i] << "%"
             << " | Status: " << utilityStatuses[i] << "\n";
    }
}

void updateUtility() {
    int id, usage;
    cout << "Enter Utility ID to update: ";
    if (!(cin >> id)) { clearInput(); cout << "[Error] Invalid ID.\n"; return; }

    for (int i = 0; i < utilityCount; i++) {
        if (utilityIds[i] == id) {
            cout << "Enter new Usage Level (0-100): ";
            if (!(cin >> usage)) { clearInput(); cout << "[Error] Invalid usage.\n"; return; }
            clearInput();
            cout << "Enter new Status: ";
            getline(cin, utilityStatuses[i]);
            utilityUsageLevels[i] = usage;
            cout << ">> Utility record updated.\n";
            return;
        }
    }
    clearInput();
    cout << "[Error] Utility ID not found.\n";
}

void utilityMonitoringMenu() {
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "           UTILITY MONITORING            \n";
        cout << "=========================================\n";
        cout << "[1] Add Utility Record\n";
        cout << "[2] View Utilities\n";
        cout << "[3] Update Utility Usage & Status\n";
        cout << "[0] Back to Main Dashboard\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { clearInput(); choice = -1; continue; }
        clearInput();

        switch (choice) {
            case 1: addUtility(); break;
            case 2: viewUtilities(); break;
            case 3: updateUtility(); break;
            case 0: break;
            default: cout << "[Error] Invalid option.\n"; break;
        }
    } while (choice != 0);
}
