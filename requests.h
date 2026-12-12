#ifndef REQUESTS_H
#define REQUESTS_H

#include <string>

const int MAX_REQUESTS = 50;

struct CitizenRequest {
    int id;
    std::string requester;
    std::string category;
    std::string location;
    std::string priority;
    std::string status;
};

extern CitizenRequest requests[MAX_REQUESTS];
extern int requestCount;

void requestMenu();
void addRequest();
void viewRequests();
void updateRequest();
void deleteRequest();

#endif
