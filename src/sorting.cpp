#include <cctype>
#include "algorithms.h"

static string toLowerStr(const string &s) {
    string res = s;
    for (size_t i = 0; i < res.size(); i++) {
        res[i] = static_cast<char>(tolower(static_cast<unsigned char>(res[i])));
    }
    return res;
}

void bubbleSortRoadsById() {
    for (int i = 0; i < roadCount - 1; i++) {
        for (int j = 0; j < roadCount - i - 1; j++) {
            if (roadIds[j] > roadIds[j + 1]) {
                swap(roadIds[j], roadIds[j + 1]);
                swap(roadNames[j], roadNames[j + 1]);
                swap(roadLocations[j], roadLocations[j + 1]);
                swap(trafficLevel[j], trafficLevel[j + 1]);
                swap(roadConditions[j], roadConditions[j + 1]);
            }
        }
    }
}

void selectionSortRoadsByName() {
    for (int i = 0; i < roadCount - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < roadCount; j++) {
            if (toLowerStr(roadNames[j]) < toLowerStr(roadNames[minIdx])) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            swap(roadIds[i], roadIds[minIdx]);
            swap(roadNames[i], roadNames[minIdx]);
            swap(roadLocations[i], roadLocations[minIdx]);
            swap(trafficLevel[i], trafficLevel[minIdx]);
            swap(roadConditions[i], roadConditions[minIdx]);
        }
    }
}

void insertionSortRequestsByStatus() {
    for (int i = 1; i < requestCount; i++) {
        int keyId = requestIds[i];
        string keyCitizen = requestCitizens[i];
        string keyCategory = requestCategories[i];
        string keyLocation = requestLocations[i];
        string keyPriority = requestPriorities[i];
        string keyStatus = requestStatus[i];

        int j = i - 1;
        while (j >= 0 && requestStatus[j] > keyStatus) {
            requestIds[j + 1] = requestIds[j];
            requestCitizens[j + 1] = requestCitizens[j];
            requestCategories[j + 1] = requestCategories[j];
            requestLocations[j + 1] = requestLocations[j];
            requestPriorities[j + 1] = requestPriorities[j];
            requestStatus[j + 1] = requestStatus[j];
            j--;
        }

        requestIds[j + 1] = keyId;
        requestCitizens[j + 1] = keyCitizen;
        requestCategories[j + 1] = keyCategory;
        requestLocations[j + 1] = keyLocation;
        requestPriorities[j + 1] = keyPriority;
        requestStatus[j + 1] = keyStatus;
    }
}
