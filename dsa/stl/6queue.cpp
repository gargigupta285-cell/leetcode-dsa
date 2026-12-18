
#include <bits/stdc++.h>
using namespace std;

int main() {
    // QUEUE: FIFO (First In First Out)
    queue<int> q;

    // Insert
    q.push(1);
    q.push(2);
    q.emplace(3);

    // Front and back
    cout << q.front() << endl;  // 1
    cout << q.back() << endl;   // 3

    // Remove front element
    q.pop();

    cout << q.front() << endl; // 2

    // Other functions
    cout << q.size() << endl;
    cout << q.empty() << endl;

    return 0;
}
