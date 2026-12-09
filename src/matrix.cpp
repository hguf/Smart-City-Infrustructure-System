#include <string>
#include <iostream>
#include <iomanip>
#include "roads.h"

using namespace std;

void displayConnectivityMatrix(int matrix[MATRIX_SIZE][MATRIX_SIZE], const char labels[MATRIX_SIZE], const string title) {
    cout << "\n=========================================\n";
    cout << " " << title << "\n";
    cout << "=========================================\n";
    cout << "    ";
    for (int i = 0; i < MATRIX_SIZE; i++) {
        cout << setw(4) << labels[i];
    }
    cout << "\n-----------------------------------------\n";

    for (int i = 0; i < MATRIX_SIZE; i++) {
        cout << " " << labels[i] << " |";
        for (int j = 0; j < MATRIX_SIZE; j++) {
            cout << setw(4) << matrix[i][j];
        }
        cout << "\n";
    }
    cout << "=========================================\n";
    cout << "[1 = Direct Road | 0 = No Direct Road]\n";
}

void analyzeDistrictConnectivity(int matrix[MATRIX_SIZE][MATRIX_SIZE], const char labels[MATRIX_SIZE]) {
    cout << "\n--- DISTRICT ---\n";
    int maxConnections = -1;
    char busiestZone = 'A';

    for (int i = 0; i < MATRIX_SIZE; i++) {
        int rowSum = 0;
        for (int j = 0; j < MATRIX_SIZE; j++) {
            rowSum += matrix[i][j];
        }
        cout << "Zone " << labels[i] << " has " << rowSum << " direct road connection(s).\n";

        if (rowSum > maxConnections) {
            maxConnections = rowSum;
            busiestZone = labels[i];
        }
    }
    cout << ">> Most Connected Hub: Zone " << busiestZone << " (" << maxConnections << " connections)\n";
}

void simulateRoadExpansion(int currentMatrix[MATRIX_SIZE][MATRIX_SIZE], const char labels[MATRIX_SIZE]) {
    int plannedRoads[MATRIX_SIZE][MATRIX_SIZE] = {
        {0, 0, 0, 1},
        {0, 0, 0, 0},
        {0, 0, 0, 0},
        {1, 0, 0, 0}
    };

    int upgradedNetwork[MATRIX_SIZE][MATRIX_SIZE];

    for (int i = 0; i < MATRIX_SIZE; i++) {
        for (int j = 0; j < MATRIX_SIZE; j++) {
            upgradedNetwork[i][j] = currentMatrix[i][j] + plannedRoads[i][j];
        }
    }

    displayConnectivityMatrix(plannedRoads, labels, "PLANNED ROAD EXPANSION MATRIX");
    displayConnectivityMatrix(upgradedNetwork, labels, "UPDATED ROAD NETWORK (MATRIX ADDITION)");
}

void checkDirectConnection(int matrix[MATRIX_SIZE][MATRIX_SIZE], const char labels[MATRIX_SIZE]) {
    int src, dest;
    cout << "\nSelect Zones (0=A, 1=B, 2=C, 3=D):\n";
    cout << "Enter Origin Zone (0-3): ";
    if (!(cin >> src) || src < 0 || src >= MATRIX_SIZE) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "[Error] Invalid zone index. Enter 0 to 3.\n";
        return;
    }

    cout << "Enter Destination Zone (0-3): ";
    if (!(cin >> dest) || dest < 0 || dest >= MATRIX_SIZE) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "[Error] Invalid zone index. Enter 0 to 3.\n";
        return;
    }

    if (src == dest) {
        cout << ">> Both points are inside Zone " << labels[src] << ".\n";
    } else if (matrix[src][dest] >= 1) {
        cout << ">> STATUS: Direct road exists between Zone " << labels[src] << " and Zone " << labels[dest] << ".\n";
    } else {
        cout << ">> STATUS: No direct road between Zone " << labels[src] << " and Zone " << labels[dest] << ".\n";
    }
}

void matrixMenu() {
    char zoneLabels[MATRIX_SIZE] = {'A', 'B', 'C', 'D'};

    int connectivityMatrix[MATRIX_SIZE][MATRIX_SIZE] = {
        {0, 1, 1, 0},
        {1, 0, 1, 1},
        {1, 1, 0, 1},
        {0, 1, 1, 0}
    };

    int choice;
    do {
        cout << "\n=========================================\n";
        cout << "                 CITY ROAD\n";
        cout << "=========================================\n";
        cout << "[1] Display Connectivity Matrix\n";
        cout << "[2] District Connectivity (Row Processing)\n";
        cout << "[3] Simulate Road Expansion (Matrix Addition)\n";
        cout << "[4] Check Direct Route Between Zones\n";
        cout << "[0] Back to Main Dashboard\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "[Error] Invalid input. Please enter a number.\n";
            choice = -1;
            continue;
        }

        switch (choice) {
            case 1:
                displayConnectivityMatrix(connectivityMatrix, zoneLabels, "City Road Connectivity Matrix");
                break;
            case 2:
                analyzeDistrictConnectivity(connectivityMatrix, zoneLabels);
                break;
            case 3:
                simulateRoadExpansion(connectivityMatrix, zoneLabels);
                break;
            case 4:
                checkDirectConnection(connectivityMatrix, zoneLabels);
                break;
            case 0:
                cout << "Returning to Main Dashboard...\n";
                break;
            default:
                cout << "[Error] Invalid option. Try again.\n";
        }
    } while (choice != 0);
}
