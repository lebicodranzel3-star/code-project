#ifndef EMERGENCY_H
#define EMERGENCY_H

#include <string>

const int MAX_EMERGENCIES = 50;

struct Emergency {
    int id;
    std::string type;
    std::string location;
    std::string availability;
    std::string responseStatus;
};

extern Emergency emergencies[MAX_EMERGENCIES];
extern int emergencyCount;

void emergencyMenu();
void addEmergency();
void viewEmergencies();
void updateEmergency();
void deleteEmergency();

#endif
