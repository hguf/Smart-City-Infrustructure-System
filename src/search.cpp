#include <limits>
#include "algorithms.h"

static void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int linearSearchRoadById(int targetId) {
    for (int i = 0; i < roadCount; i++) {
        if (roadIds[i] == targetId) {
            return i;
        }
    }
    return -1;
}

int binarySearchRoadById(int targetId) {
    int low = 0;
    int high = roadCount - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (roadIds[mid] == targetId) {
            return mid;
        } else if (roadIds[mid] < targetId) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

void searchAndSortMenu() {
    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "          SEARCH & SORT CENTER           \n";
        cout << "=========================================\n\n";
        cout << "[1] Linear Search (Road by ID)\n";
        cout << "[2] Binary Search (Road by ID - sorts by ID first)\n";
        cout << "[3] Sort by ID (Bubble Sort)\n";
        cout << "[4] Sort by Name (Selection Sort)\n";
        cout << "[5] Sort by Status (Requests - Insertion Sort)\n";
        cout << "[0] Back\n\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            clearInput();
            cout << "[Error] Invalid input.\n";
            choice = -1;
            continue;
        }
        clearInput();

        if (choice == 1) {
            int id;
            cout << "Enter Road ID: ";
            if (!(cin >> id)) { clearInput(); continue; }
            clearInput();

            int idx = linearSearchRoadById(id);
            if (idx != -1) {
                cout << ">> Found at index " << idx << ": [" << roadIds[idx] << "] " << roadNames[idx] << "\n";
            } else {
                cout << ">> Road ID not found.\n";
            }
        } else if (choice == 2) {
            bubbleSortRoadsById();
            int id;
            cout << "Enter Road ID (roads sorted by ID first): ";
            if (!(cin >> id)) { clearInput(); continue; }
            clearInput();

            int idx = binarySearchRoadById(id);
            if (idx != -1) {
                cout << ">> Found at sorted index " << idx << ": [" << roadIds[idx] << "] " << roadNames[idx] << "\n";
            } else {
                cout << ">> Road ID not found.\n";
            }
        } else if (choice == 3) {
            bubbleSortRoadsById();
            cout << ">> Roads sorted by ID.\n";
            viewRoads();
        } else if (choice == 4) {
            selectionSortRoadsByName();
            cout << ">> Roads sorted by Name.\n";
            viewRoads();
        } else if (choice == 5) {
            insertionSortRequestsByStatus();
            cout << ">> Citizen requests sorted by Status.\n";
        } else if (choice != 0) {
            cout << "[Error] Invalid option.\n";
        }
    } while (choice != 0);
}
