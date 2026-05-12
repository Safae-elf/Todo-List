#ifndef URGENTTASK_H
#define URGENTTASK_H

#include "Task.h"

class UrgentTask : public Task {
public:
    UrgentTask(string t) : Task(t, "high") {}

    void display() override {
        cout << "[URGENT] ";
        Task::display();
    }
};

#endif