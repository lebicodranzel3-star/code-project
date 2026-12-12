#include <iostream>
#include <limits>

#include "roads.h"
#include "facilities.h"
#include "emergency.h"
#include "utilities.h"
#include "requests.h"
#include "algorithms.h"

using namespace std;

int main() {

    int choice;

    do {
        cout << "\n========================================\n";
        cout << "     SMART CITY INFRASTRUCTURE SYSTEM\n";
        cout << "========================================\n";

        cout << "[1] Road and Transportation Management\n";
        cout << "[2] Public Facility Management\n";
        cout << "[3] Emergency Service Management\n";
        cout << "[4] Utility Monitoring\n";
        cout << "[5] Citizen Service Requests\n";
        cout << "[6] City Statistics\n";
        cout << "[7] Search and Sort Records\n";
        cout << "[8] System Information\n";
        cout << "[0] Exit\n";

        cout << "========================================\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "\nInvalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {

            case 1:
                roadMenu();
                break;

            case 2:
                facilityMenu();
                break;

            case 3:
                emergencyMenu();
                break;

            case 4:
                utilityMenu();
                break;

            case 5:
                requestMenu();
                break;

            case 6:
                cityStatistics();
                break;

            case 7:
                searchSortMenu();
                break;

            case 8:
                systemInformation();
                break;

            case 0:
                cout << "\nThank you for using Smart City Infrastructure System!\n";
                break;

            default:
                cout << "\nInvalid choice. Please try again.\n";
        }

    } while (choice != 0);

    return 0;
}
