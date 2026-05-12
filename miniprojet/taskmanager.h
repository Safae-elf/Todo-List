#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include <vector>
#include <fstream>
#include "Task.h"

using namespace std;

class TaskManager {
private:
    vector<Task*> tasks;

public:
    void addTask(Task* t) {
        tasks.push_back(t);
    }

    void showTasks() {
        for (int i = 0; i < tasks.size(); i++) {
            cout << i << ". ";
            tasks[i]->display();
        }
    }

    void deleteTask(int index) {
        if (index >= 0 && index < tasks.size()) {
            delete tasks[index];
            tasks.erase(tasks.begin() + index);
        }
    }

    void updateStatus(int index, string status) {
        if (index >= 0 && index < tasks.size()) {
            tasks[index]->setStatus(status);
        }
    }

    void saveToFile() {
        ofstream file("tasks.txt");
        for (auto t : tasks) {
            file << t->getTitle() << endl;
        }
        file.close();
    }

    ~TaskManager() {
        for (auto t : tasks) delete t;
    }
};

#endif