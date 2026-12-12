#include <iostream>
#include <string>
#include <limits>
#include "facilities.h"
using namespace std;

Facility facilities[MAX_FACILITIES];
int facilityCount = 0;

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void addFacility() {
    if (facilityCount == MAX_FACILITIES) {
        cout << "Storage is full.\n";
        return;
    }

    Facility f;

    cout << "Facility ID: ";
    if (!(cin >> f.id)) {
        cout << "Invalid ID.\n";
        clearInput();
        return;
    }

    for (int i = 0; i < facilityCount; i++) {
        if (facilities[i].id == f.id) {
            cout << "Facility ID already exists.\n";
            clearInput();   // FIX: clear leftover newline
            return;
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Facility Name: ";
    getline(cin, f.name);

    cout << "Facility Type: ";
    getline(cin, f.type);

    cout << "Location: ";
    getline(cin, f.location);

    cout << "Capacity: ";
    if (!(cin >> f.capacity) || f.capacity < 0) {
        cout << "Invalid capacity.\n";
        clearInput();
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Status: ";
    getline(cin, f.status);

    facilities[facilityCount++] = f;
    cout << "Facility added successfully.\n";
}

void viewFacilities() {
    if (facilityCount == 0) {
        cout << "No facility records found.\n";
        return;
    }

    for (int i = 0; i < facilityCount; i++) {
        cout << "\nID: " << facilities[i].id
             << "\nName: " << facilities[i].name
             << "\nType: " << facilities[i].type
             << "\nLocation: " << facilities[i].location
             << "\nCapacity: " << facilities[i].capacity
             << "\nStatus: " << facilities[i].status << "\n";
    }
}

void updateFacility() {
    int id;
    cout << "Enter Facility ID to update: ";

    if (!(cin >> id)) {
        cout << "Invalid ID.\n";
        clearInput();
        return;
    }

    for (int i = 0; i < facilityCount; i++) {
        if (facilities[i].id == id) {
            Facility updated = facilities[i];
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "New Name: ";
            getline(cin, updated.name);

            cout << "New Type: ";
            getline(cin, updated.type);

            cout << "New Location: ";
            getline(cin, updated.location);

            cout << "New Capacity: ";
            if (!(cin >> updated.capacity) || updated.capacity < 0) {
                cout << "Invalid capacity.\n";
                clearInput();
                return;
            }

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "New Status: ";
            getline(cin, updated.status);

            facilities[i] = updated;
            cout << "Facility updated successfully.\n";
            return;
        }
    }

    cout << "Facility ID not found.\n";
}

void deleteFacility() {
    int id;
    cout << "Enter Facility ID to delete: ";

    if (!(cin >> id)) {
        cout << "Invalid ID.\n";
        clearInput();
        return;
    }

    for (int i = 0; i < facilityCount; i++) {
        if (facilities[i].id == id) {
            for (int j = i; j < facilityCount - 1; j++)
                facilities[j] = facilities[j + 1];

            facilityCount--;
            cout << "Facility deleted successfully.\n";
            return;
        }
    }

    cout << "Facility ID not found.\n";
}

void facilityMenu() {
    int choice = -1;   // FIX: initialize

    do {
        cout << "\n===== PUBLIC FACILITIES =====\n"
             << "1. Add Facility\n"
             << "2. View Facilities\n"
             << "3. Update Facility\n"
             << "4. Delete Facility\n"
             << "0. Back\n"
             << "Choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input.\n";
            clearInput();
            choice = -1;   // FIX: failed read sets choice to 0, which would exit the menu
            continue;
        }

        switch (choice) {
            case 1: addFacility(); break;
            case 2: viewFacilities(); break;
            case 3: updateFacility(); break;
            case 4: deleteFacility(); break;
            case 0: cout << "Returning...\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

int main() {
    facilityMenu();
    return 0;
}