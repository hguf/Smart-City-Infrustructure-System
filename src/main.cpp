#include <iostream>
#include <string>
#include <iomanip>
#include <cctype>
#include <limits>
#include "roads.h"
#include "facilities.h"
#include "emergency.h"
#include "utilities.h"
#include "requests.h"
#include "algorithms.h"

using namespace std;

void displayCityStatistics(
    int roadCount, const int trafficLevel[],
    int facilityCount,
    int emergencyCount,
    int requestCount, const string requestStatus[]
) {
    int highTrafficRoads = 0;
    for (int i = 0; i < roadCount; i++) {
        if (trafficLevel[i] >= 7) {
            highTrafficRoads++;
        }
    }

    int pendingRequests = 0;
    int resolvedRequests = 0;
    for (int i = 0; i < requestCount; i++) {
        if (requestStatus[i] == "Pending") {
            pendingRequests++;
        } else if (requestStatus[i] == "Resolved") {
            resolvedRequests++;
        }
    }

    cout << "\n=========================================\n";
    cout << "             CITY STATISTICS             \n";
    cout << "=========================================\n";
    cout << "Total Roads         : " << roadCount << "\n";
    cout << "High Traffic Roads  : " << highTrafficRoads << "\n";
    cout << "Public Facilities   : " << facilityCount << "\n";
    cout << "Emergency Units     : " << emergencyCount << "\n";
    cout << "Pending Requests    : " << pendingRequests << "\n";
    cout << "Resolved Requests   : " << resolvedRequests << "\n";
    cout << "=========================================\n";
}

void displaySystemInformation() {
    cout << "\n=========================================\n";
    cout << "       SYSTEM INFORMATION & BIG-O        \n";
    cout << "=========================================\n";
    cout << left << setw(22) << "Operation"
         << setw(20) << "Algorithm"
         << setw(12) << "Complexity" << "\n";
    cout << "------------------------------------------------------\n";
    cout << setw(22) << "Record traversal" << setw(20) << "Sequential loop" << setw(12) << "O(n)" << "\n";
    cout << setw(22) << "Linear Search" << setw(20) << "Linear Search" << setw(12) << "O(n)" << "\n";
    cout << setw(22) << "Binary Search" << setw(20) << "Binary Search" << setw(12) << "O(log n)" << "\n";
    cout << setw(22) << "Bubble / Selection" << setw(20) << "Nested loops" << setw(12) << "O(n^2)" << "\n";
    cout << setw(22) << "Insertion Sort" << setw(20) << "Shifting insert" << setw(12) << "O(n^2)" << "\n";
    cout << setw(22) << "Matrix traversal" << setw(20) << "Nested loops" << setw(12) << "O(n^2)" << "\n";
}

int main() {
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "SMART CITY INFRASTRUCTURE SYSTEM\n";
        cout << "=========================================\n\n";
        cout << "[1] Road & Transportation Management\n";
        cout << "[2] Public Facility Management\n";
        cout << "[3] Emergency Service Management\n";
        cout << "[4] Utility Monitoring\n";
        cout << "[5] Citizen Service Requests\n";
        cout << "[6] City Statistics\n";
        cout << "[7] Search and Sort Records\n";
        cout << "[8] System Information\n";
        cout << "[0] Exit\n\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "[Error] Please enter a valid number.\n";
            choice = -1;
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                roadManagementMenu();
                break;
            case 2:
                facilityManagementMenu();
                break;
            case 3:
                emergencyManagementMenu();
                break;
            case 4:
                utilityMonitoringMenu();
                break;
            case 5:
                requestManagementMenu();
                break;
            case 6:
                displayCityStatistics(
                    roadCount, trafficLevel,
                    facilityCount,
                    emergencyCount,
                    requestCount, requestStatus
                );
                break;
            case 7:
                searchAndSortMenu();
                break;
            case 8:
                displaySystemInformation();
                break;
            case 0:
                cout << "\nExiting Smart City Infrastructure System.\n";
                break;
            default:
                cout << "[Error] Invalid choice. Try again.\n";
                break;
        }
    } while (choice != 0);

    return 0;
}
