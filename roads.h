#ifndef ROADS_H
#define ROADS_H

#include <string>

const int MAX_ROADS = 50;

struct Road {
    int id;
    std::string name;
    std::string location;
    int trafficLevel;
    std::string condition;
};

extern Road roads[MAX_ROADS];
extern int roadCount;

void roadMenu();
void addRoad();
void viewRoads();
void updateRoad();
void deleteRoad();
void searchRoad();
void sortRoads();

#endif
