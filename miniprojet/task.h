#ifndef TASK_H
#define TASK_H

#include <iostream>
using namespace std;

class Task {
protected:
    string title;
    string priority;
    string status;

public:
    Task(string t, string p) {
        title = t;
        priority = p;
        status = "todo";
    }

    virtual void display() {
        cout << "Title: " << title
             << " | Priority: " << priority
             << " | Status: " << status << endl;
    }

    void setStatus(string s) {
        status = s;
    }

    string getTitle() {
        return title;
    }

    virtual ~Task() {}
};

#endif