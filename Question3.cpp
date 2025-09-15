#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> q;
    int arr[] = {4, 7, 11, 20, 5, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        q.push(arr[i]);
    }

    queue<int> temp = q;
    cout << "Original queue: ";
    for (int i = 0; i < n; i++) {
        cout << temp.front() << " ";
        temp.pop();
    }

    temp = q;
    queue<int> secondHalf;
    for (int i = 0; i < n / 2; i++) {
        temp.pop();
    }
    secondHalf = temp;

    queue<int> firstHalf = q;
    queue<int> result;
    for (int i = 0; i < n / 2; i++) {
        result.push(firstHalf.front());
        firstHalf.pop();
        result.push(secondHalf.front());
        secondHalf.pop();
    }

    cout << "\nNew queue: ";
    while (!result.empty()) {
        cout << result.front() << " ";
        result.pop();
    }

    return 0;
}
