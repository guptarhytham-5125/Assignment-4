#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    string input = "aabc";
    int charCount[26] = {0};
    queue<char> qChars;

    for (char ch : input) {
        charCount[ch - 'a']++;
        qChars.push(ch);

        while (!qChars.empty() && charCount[qChars.front() - 'a'] > 1) {
            qChars.pop();
        }

        if (qChars.empty()) {
            cout << "-1 ";
        } else {
            cout << qChars.front() << " ";
        }
    }

    return 0;
}
