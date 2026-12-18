#include <iostream>
#include <vector>
using namespace std;

void push(vector<int>& arr, vector<int>& maxArr, int value) {
    arr.push_back(value);

    if (maxArr.empty() || value >= maxArr.back())
        maxArr.push_back(value);
}

void pop(vector<int>& arr, vector<int>& maxArr) {
    if (arr.empty()) return;

    if (arr.back() == maxArr.back())
        maxArr.pop_back();

    arr.pop_back();
}

int Max(vector<int>& maxArr) {
    return maxArr.back();
}

int main() {
    int structionCount;
    cin >> structionCount;

    vector<int> arr;
    vector<int> maxArr;

    for (int i = 0; i < structionCount; i++) {
        string prompt;
        cin >> prompt;

        int value;

        if (prompt == "push") {
            cin >> value;
            push(arr, maxArr, value);
        }
        else if (prompt == "pop") {
            pop(arr, maxArr);
        }
        else {
            cout << Max(maxArr) << endl;
        }
    }

    return 0;
}