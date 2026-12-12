#include <iostream>
#include "algorithms.h"

using namespace std;

void searchSortMenu() {
    int choice;

    do {
        cout << "\n===== SEARCH AND SORT CENTER =====\n";
        cout << "[1] Linear Search\n";
        cout << "[2] Binary Search\n";
        cout << "[3] Sort Records\n";
        cout << "[4] Matrix Feature\n";
        cout << "[0] Back\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice) {
            case 1: linearSearch(); break;
            case 2: binarySearch(); break;
            case 3: sortRecords(); break;
            case 4: matrixFeature(); break;
            case 0: break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);
}

void linearSearch() {
    cout << "Linear Search will be implemented next.\n";
}

void binarySearch() {
    cout << "Binary Search will be implemented next.\n";
}

void cityStatistics() {
    cout << "\n===== CITY STATISTICS =====\n";
    cout << "Statistics will be implemented next.\n";
}

void systemInformation() {
    cout << "\n===== SYSTEM INFORMATION =====\n";
    cout << "Smart City Infrastructure System\n";
    cout << "Language: C++\n";
    cout << "Storage: Arrays and Structures\n";
    cout << "Database: None\n";
}
