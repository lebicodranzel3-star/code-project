#ifndef FACILITIES_H
#define FACILITIES_H

#include <string>

const int MAX_FACILITIES = 50;

struct Facility {
    int id;
    std::string name;
    std::string type;
    std::string location;
    int capacity;
    std::string status;
};

extern Facility facilities[MAX_FACILITIES];
extern int facilityCount;

void facilityMenu();
void addFacility();
void viewFacilities();
void updateFacility();
void deleteFacility();

#endif
