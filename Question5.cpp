#include <iostream>
#include <queue>
using namespace std;

queue<int> q, q1;

void push(int value) {
    q1.push(value);
    while (!q.empty()) {
        q1.push(q.front());
        q.pop();
    }
    swap(q, q1);
}

void pop() {
    if (q.empty()) {
        cout << "Stack is empty!\n";
        return;
    }
    cout << "Popped: " << q.front() << endl;
    q.pop();
}

int top() {
    if (q.empty()) {
        cout << "Stack is empty!\n";
        return -1;
    }
    return q.front();
}

bool isEmpty() {
    return q.empty();
}

int mainA() {
    cout << "--- Using two queues ---" << endl;
    push(10);
    push(20);
    push(30);

    cout << "Top: " << top() << endl;
    pop();
    cout << "Top: " << top() << endl;
    pop();
    pop();
    pop();
    return 0;
}

queue<int> qSingle;

void pushSingle(int value) {
    int size = qSingle.size();
    qSingle.push(value);
    for (int i = 0; i < size; i++) {
        qSingle.push(qSingle.front());
        qSingle.pop();
    }
}

void popSingle() {
    if (qSingle.empty()) {
        cout << "Stack is empty!\n";
        return;
    }
    cout << "Popped: " << qSingle.front() << endl;
    qSingle.pop();
}

int topSingle() {
    if (qSingle.empty()) {
        cout << "Stack is empty!\n";
        return -1;
    }
    return qSingle.front();
}

bool isEmptySingle() {
    return qSingle.empty();
}

int main() {
    mainA();

    cout << "\n--- Using one queue ---" << endl;
    pushSingle(10);
    pushSingle(20);
    pushSingle(30);

    cout << "Top: " << topSingle() << endl;
    popSingle();
    cout << "Top: " << topSingle() << endl;
    popSingle();
    popSingle();
    popSingle();
}
