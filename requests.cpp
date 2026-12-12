
#include <iostream>
#include <limits>
#include "requests.h"

using namespace std;

CitizenRequest requests[MAX_REQUESTS];
int requestCount = 0;

void requestMenu() {
    int choice;

    do {
        cout << "\n===== CITIZEN SERVICE REQUESTS =====\n";
        cout << "1. Add Request\n";
        cout << "2. View Requests\n";
        cout << "3. Update Request\n";
        cout << "4. Delete Request\n";
        cout << "0. Back\n";
        cout << "Choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1: addRequest(); break;
            case 2: viewRequests(); break;
            case 3: updateRequest(); break;
            case 4: deleteRequest(); break;
            case 0: break;
            default: cout << "Invalid choice.\n";
        }

    } while (choice != 0);
}

void addRequest() {
    if (requestCount >= MAX_REQUESTS) {
        cout << "Request storage is full!\n";
        return;
    }

    CitizenRequest r;

    cout << "\nRequest ID: ";
    if (!(cin >> r.id)) {
        cout << "Invalid ID.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    for (int i = 0; i < requestCount; i++) {
        if (requests[i].id == r.id) {
            cout << "Request ID already exists!\n";
            return;
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Requester Name: ";
    getline(cin, r.requester);

    cout << "Category: ";
    getline(cin, r.category);

    cout << "Location: ";
    getline(cin, r.location);

    cout << "Priority: ";
    getline(cin, r.priority);

    r.status = "Pending";

    requests[requestCount] = r;
    requestCount++;

    cout << "Request added successfully!\n";
}

void viewRequests() {
    cout << "\n===== CITIZEN REQUEST RECORDS =====\n";

    if (requestCount == 0) {
        cout << "No requests found.\n";
        return;
    }

    for (int i = 0; i < requestCount; i++) {
        cout << "\nRequest ID: " << requests[i].id;
        cout << "\nRequester: " << requests[i].requester;
        cout << "\nCategory: " << requests[i].category;
        cout << "\nLocation: " << requests[i].location;
        cout << "\nPriority: " << requests[i].priority;
        cout << "\nStatus: " << requests[i].status << "\n";
    }
}

void updateRequest() {
    int id;

    cout << "\nEnter Request ID to update: ";

    if (!(cin >> id)) {
        cout << "Invalid ID.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    for (int i = 0; i < requestCount; i++) {
        if (requests[i].id == id) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "New Requester Name: ";
            getline(cin, requests[i].requester);

            cout << "New Category: ";
            getline(cin, requests[i].category);

            cout << "New Location: ";
            getline(cin, requests[i].location);

            cout << "New Priority: ";
            getline(cin, requests[i].priority);

            cout << "New Status: ";
            getline(cin, requests[i].status);

            cout << "Request updated successfully!\n";
            return;
        }
    }

    cout << "Request ID not found.\n";
}

void deleteRequest() {
    int id;

    cout << "\nEnter Request ID to delete: ";

    if (!(cin >> id)) {
        cout << "Invalid ID.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    for (int i = 0; i < requestCount; i++) {
        if (requests[i].id == id) {
            for (int j = i; j < requestCount - 1; j++) {
                requests[j] = requests[j + 1];
            }

            requestCount--;

            cout << "Request deleted successfully!\n";
            return;
        }
    }

    cout << "Request ID not found.\n";
}
