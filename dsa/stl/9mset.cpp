
#include <bits/stdc++.h>
using namespace std;

int main() {

    // MULTISET: Sorted + Allows duplicates
    multiset<int> ms;

    ms.insert(1);
    ms.insert(1);
    ms.insert(2);
    ms.insert(3);
    ms.insert(1);

    // Print
    for (auto x : ms) {
        cout << x << " ";
    }
    cout << endl;

    // Count occurrences
    cout << "Count: " << ms.count(1) << endl;

    // Erase all occurrences of 1
    ms.erase(1);

    // Insert again
    ms.insert(1);
    ms.insert(1);

    // Erase only one occurrence
    auto it = ms.find(1);

    if (it != ms.end()) {
        ms.erase(it);
    }

    // Find
    it = ms.find(2);

    if (it != ms.end()) {
        cout << "Found: " << *it << endl;
    }

    // Lower and upper bound
    auto lb = ms.lower_bound(2);
    auto ub = ms.upper_bound(2);

    if (lb != ms.end()) cout << *lb << endl;
    if (ub != ms.end()) cout << *ub << endl;

    cout << "Size: " << ms.size() << endl;

    return 0;
}
