#include <iostream>
#include <vector>
#include <queue>

using namespace std;

struct Dis {
    int A;  
    int P; 
};

int main() {

    int n, s;
    cin >> s >> n;

    vector<int> outputs(n);
    vector<Dis> allObj(n);

    for (int i = 0; i < n; i++) {
        cin >> allObj[i].A >> allObj[i].P;
    }

    queue<int> buffer;

    for (int i = 0; i < n; i++) {

        while (!buffer.empty() && buffer.front() <= allObj[i].A) {
            buffer.pop();
        }

        if (buffer.size() == s) {
            outputs[i] = -1;
            continue;
        }

        int start;

        if (buffer.empty()) {
            start = allObj[i].A;
        }
        else {
            start = buffer.back();
        }

        buffer.push(start + allObj[i].P);

        outputs[i] = start;
    }

    for (int i = 0; i < n; i++) {
        cout << outputs[i] << endl;
    }

    return 0;
}