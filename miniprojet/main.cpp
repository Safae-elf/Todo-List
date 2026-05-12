#include <iostream>
#include "TaskManager.h"
#include "UrgentTask.h"

using namespace std;

int main() {
    TaskManager manager;
    int choice;

    do {
        cout << "\n1. Add Task";
        cout << "\n2. Add Urgent Task";
        cout << "\n3. Show Tasks";
        cout << "\n4. Delete Task";
        cout << "\n5. Update Status";
        cout << "\n6. Save";
        cout << "\n0. Exit\n";

        cin >> choice;

        if (choice == 1) {
            string title, priority;
            cout << "Title: ";
            cin >> title;
            cout << "Priority: ";
            cin >> priority;

            manager.addTask(new Task(title, priority));
        }

        else if (choice == 2) {
            string title;
            cout << "Title: ";
            cin >> title;

            manager.addTask(new UrgentTask(title));
        }

        else if (choice == 3) {
            manager.showTasks();
        }

        else if (choice == 4) {
            int index;
            cout << "Index: ";
            cin >> index;
            manager.deleteTask(index);
        }

        else if (choice == 5) {
            int index;
            string status;
            cout << "Index: ";
            cin >> index;
            cout << "New status: ";
            cin >> status;

            manager.updateStatus(index, status);
        }

        else if (choice == 6) {
            manager.saveToFile();
        }

    } while (choice != 0);

    return 0;
}