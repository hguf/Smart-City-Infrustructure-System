#include <iostream>
#include <limits>
#include "requests.h"
#include "algorithms.h"

using namespace std;

int requestIds[MAX_REQUESTS] = {501, 502, 503, 504};
string requestCitizens[MAX_REQUESTS] = {"Ana Santos", "Carlo Reyes", "Elena Cruz", "Marco Lim"};
string requestCategories[MAX_REQUESTS] = {"Streetlight Repair", "Drainage Clearing", "Tree Pruning", "Pothole Patching"};
string requestLocations[MAX_REQUESTS] = {"District A", "District C", "District B", "District A"};
string requestPriorities[MAX_REQUESTS] = {"Medium", "High", "Low", "High"};
string requestStatus[MAX_REQUESTS] = {"Pending", "In Progress", "Resolved", "Pending"};
int requestCount = 4;

static void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void addRequest() {
    if (requestCount >= MAX_REQUESTS) {
        cout << "[Error] Service request queue is full.\n";
        return;
    }

    int id;
    string citizen, cat, loc, prio;

    cout << "Enter Request ID: ";
    if (!(cin >> id)) { clearInput(); cout << "[Error] Invalid ID.\n"; return; }
    clearInput();

    cout << "Enter Citizen/Requester Name: ";
    getline(cin, citizen);
    cout << "Enter Category: ";
    getline(cin, cat);
    cout << "Enter Location: ";
    getline(cin, loc);
    cout << "Enter Priority (Low/Medium/High): ";
    getline(cin, prio);

    requestIds[requestCount] = id;
    requestCitizens[requestCount] = citizen;
    requestCategories[requestCount] = cat;
    requestLocations[requestCount] = loc;
    requestPriorities[requestCount] = prio;
    requestStatus[requestCount] = "Pending";
    requestCount++;

    cout << ">> Request submitted (Status: Pending).\n";
}

void viewRequests() {
    if (requestCount == 0) {
        cout << "No citizen requests found.\n";
        return;
    }

    cout << "\n--- CITIZEN SERVICE REQUESTS ---\n";
    for (int i = 0; i < requestCount; i++) {
        cout << "[" << requestIds[i] << "] " << requestCategories[i]
             << " | Requester: " << requestCitizens[i]
             << " | Loc: " << requestLocations[i]
             << " | Priority: " << requestPriorities[i]
             << " | Status: " << requestStatus[i] << "\n";
    }
}

void updateRequestStatus() {
    int id, opt;
    cout << "Enter Request ID: ";
    if (!(cin >> id)) { clearInput(); cout << "[Error] Invalid ID.\n"; return; }

    for (int i = 0; i < requestCount; i++) {
        if (requestIds[i] == id) {
            cout << "Select Status [1] Pending  [2] In Progress  [3] Resolved: ";
            if (!(cin >> opt)) { clearInput(); cout << "[Error] Invalid choice.\n"; return; }
            clearInput();

            if (opt == 1) requestStatus[i] = "Pending";
            else if (opt == 2) requestStatus[i] = "In Progress";
            else if (opt == 3) requestStatus[i] = "Resolved";
            else { cout << "[Error] Invalid status option.\n"; return; }

            cout << ">> Request status updated to " << requestStatus[i] << ".\n";
            return;
        }
    }
    clearInput();
    cout << "[Error] Request ID not found.\n";
}

void requestManagementMenu() {
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "        CITIZEN SERVICE REQUESTS         \n";
        cout << "=========================================\n";
        cout << "[1] Submit Request\n";
        cout << "[2] View Requests\n";
        cout << "[3] Update Request Status\n";
        cout << "[0] Back to Main Dashboard\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { clearInput(); choice = -1; continue; }
        clearInput();

        switch (choice) {
            case 1: addRequest(); break;
            case 2: viewRequests(); break;
            case 3: updateRequestStatus(); break;
            case 0: break;
            default: cout << "[Error] Invalid option.\n"; break;
        }
    } while (choice != 0);
}
