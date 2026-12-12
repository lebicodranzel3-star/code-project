#include <iostream>
#include "roads.h"

using namespace std;

Road roads[MAX_ROADS];
int roadCount = 0;

void roadMenu() {
    int choice;

    do {
        cout << "\n===== ROAD MANAGEMENT =====\n";
        cout << "[1] Add Road\n";
        cout << "[2] View Roads\n";
        cout << "[3] Update Road\n";
        cout << "[4] Delete Road\n";
        cout << "[0] Back\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice) {
            case 1: addRoad(); break;
            case 2: viewRoads(); break;
            case 3: updateRoad(); break;
            case 4: deleteRoad(); break;
            case 0: break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

void addRoad() {
    cout << "Road module is ready for implementation.\n";
}

void viewRoads() {
    cout << "Road module is ready for implementation.\n";
}

void updateRoad() {
    cout << "Road module is ready for implementation.\n";
}

void deleteRoad() {
    cout << "Road module is ready for implementation.\n";
}

void searchRoad() {
    cout << "Road search will be implemented in the algorithm stage.\n";
}

void sortRoads() {
    cout << "Road sorting will be implemented in the algorithm stage.\n";
}
