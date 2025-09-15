#include <iostream>
using namespace std;

int main() {
    int capacity;
    cout << "Enter the size of the queue: ";
    cin >> capacity;

    int *queue = new int[capacity];
    int count = 0;
    int frontIndex = -1;
    int rearIndex = -1;

    while (true) {
        cout << "\n\nChoose an operation:\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. isEmpty\n";
        cout << "4. isFull\n";
        cout << "5. Display\n";
        cout << "6. Peek\n";
        cout << "7. Exit\n";

        int choice;
        cin >> choice;

        switch (choice) {
        case 1:
            if (count < capacity) {
                if (frontIndex == -1) frontIndex = 0;
                int value;
                cout << "Enter the number to add to queue: ";
                cin >> value;
                rearIndex = (rearIndex + 1) % capacity;
                queue[rearIndex] = value;
                cout << "Queued " << value << " to the queue";
                count++;
            } else {
                cout << "Queue is full!";
            }
            break;

        case 2:
            if (count != 0) {
                int removed = queue[frontIndex];
                frontIndex = (frontIndex + 1) % capacity;
                count--;
                cout << "Removed " << removed << " from the queue";
                if (count == 0) {
                    frontIndex = -1;
                    rearIndex = -1;
                }
            } else {
                cout << "The queue is already empty!";
            }
            break;

        case 3:
            if (count == 0) {
                cout << "The queue is empty";
            } else {
                cout << "The queue is not empty";
            }
            break;

        case 4:
            if (count == capacity) {
                cout << "The queue is full";
            } else {
                cout << "The queue is not full";
            }
            break;

        case 5:
            if (count == 0) {
                cout << "Queue is empty!";
            } else {
                cout << "Queue elements: ";
                for (int i = 0; i < count; i++) {
                    cout << queue[(frontIndex + i) % capacity] << " ";
                }
            }
            break;

        case 6:
            if (count == 0) {
                cout << "Queue is empty!";
            } else {
                cout << "Front element: " << queue[frontIndex];
            }
            break;

        case 7:
            cout << "Exiting!";
            delete[] queue;
            return 0;

        default:
            cout << "Invalid choice. Try again!";
            break;
        }
    }
}
