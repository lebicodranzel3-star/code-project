#include <iostream>
#include "emergency.h"

using namespace std;

Emergency emergencies[MAX_EMERGENCIES];
int emergencyCount = 0;

void emergencyMenu() {
    int choice;

    do {
        cout << "\n===== EMERGENCY SERVICES =====\n";
        cout << "[1] Add Emergency Unit\n";
        cout << "[2] View Emergency Units\n";
        cout << "[3] Update Emergency Unit\n";
        cout << "[4] Delete Emergency Unit\n";
        cout << "[0] Back\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice) {
            case 1: addEmergency(); break;
            case 2: viewEmergencies(); break;
            case 3: updateEmergency(); break;
            case 4: deleteEmergency(); break;
            case 0: break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

void addEmergency() {
    cout << "Emergency module is ready for implementation.\n";
}

void viewEmergencies() {
    cout << "Emergency module is ready for implementation.\n";
}

void updateEmergency() {
    cout << "Emergency module is ready for implementation.\n";
}

void deleteEmergency() {
    cout << "Emergency module is ready for implementation.\n";
}
