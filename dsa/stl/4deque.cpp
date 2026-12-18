
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Declaration
    deque<int> dq;

    // Insert from both ends
    dq.push_back(2);
    dq.push_back(3);

    dq.push_front(1);
    dq.emplace_front(0);
    dq.emplace_back(4);

    // Indexing is allowed
    cout << dq[0] << endl;
    cout << dq.at(1) << endl;

    // Front and back
    cout << dq.front() << endl;
    cout << dq.back() << endl;

    // Remove elements
    dq.pop_back();
    dq.pop_front();

    // Insert
    dq.insert(dq.begin() + 1, 10);

    // Erase
    dq.erase(dq.begin() + 1);

    // Print
    for (auto x : dq) {
        cout << x << " ";
    }
    cout << endl;

    // Other functions
    cout << dq.size() << endl;
    cout << dq.empty() << endl;

    deque<int> dq2 = {10, 20};

    dq.swap(dq2);
    dq.clear();

    return 0;
}
