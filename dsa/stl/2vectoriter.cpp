
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Declaration
    vector<int> v;
    vector<int> v1 = {10, 20, 30, 40};

    // Different ways to initialize
    vector<int> v2(5);          // 5 zeros
    vector<int> v3(5, 100);     // 5 elements, each 100
    vector<int> v4(v1);         // Copy vector

    // Insert elements
    v.push_back(1);
    v.push_back(2);
    v.emplace_back(3);

    // Pair
    vector<pair<int, int>> vp;
    vp.push_back({1, 2});
    vp.emplace_back(3, 4);

    // Access elements
    cout << v1[0] << endl;
    cout << v1.at(1) << endl;
    cout << v1.front() << endl;
    cout << v1.back() << endl;

    // Iterator
    vector<int>::iterator it = v1.begin();
    cout << *it << endl;

    it++;
    cout << *it << endl;

    // Iterator loop
    for (auto it = v1.begin(); it != v1.end(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // Range-based loop
    for (auto x : v1) {
        cout << x << " ";
    }
    cout << endl;

    // Reverse loop
    for (auto it = v1.rbegin(); it != v1.rend(); it++) {
        cout << *it << " ";
    }
    cout << endl;

    // Insert
    v1.insert(v1.begin() + 1, 15);
    v1.insert(v1.begin() + 2, 2, 50);

    // Erase
    v1.erase(v1.begin() + 1);
    v1.erase(v1.begin(), v1.begin() + 2);

    // Other functions
    cout << "Size: " << v1.size() << endl;

    v1.pop_back();

    cout << "Empty: " << v1.empty() << endl;

    vector<int> a = {5, 6};
    v1.swap(a);

    v1.clear();

    return 0;
}
