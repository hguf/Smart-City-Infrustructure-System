#ifndef REQUESTS_H_INCLUDED
#define REQUESTS_H_INCLUDED

#include <string>

const int MAX_REQUESTS = 100;

extern int requestIds[MAX_REQUESTS];
extern std::string requestCitizens[MAX_REQUESTS];
extern std::string requestCategories[MAX_REQUESTS];
extern std::string requestLocations[MAX_REQUESTS];
extern std::string requestPriorities[MAX_REQUESTS];
extern std::string requestStatus[MAX_REQUESTS];
extern int requestCount;

void requestManagementMenu();
void addRequest();
void viewRequests();
void updateRequestStatus();

#endif // REQUESTS_H_INCLUDED
