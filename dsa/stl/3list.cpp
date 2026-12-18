
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Declaration
    list<int> l;

    // Insert elements
    l.push_back(2);
    l.emplace_back(4);

    l.push_front(1);
    l.emplace_front(0);

    // Print list
    for (auto x : l) {
        cout << x << " ";
    }
    cout << endl;

    // Access first and last
    cout << l.front() << endl;
    cout << l.back() << endl;

    // Remove elements
    l.pop_back();
    l.pop_front();

    // Insert using iterator
    auto it = l.begin();
    l.insert(it, 10);

    // Erase
    it = l.begin();
    l.erase(it);

    // Other functions
    cout << "Size: " << l.size() << endl;
    cout << "Empty: " << l.empty() << endl;

    list<int> l2 = {10, 20, 30};

    l.swap(l2);
    l.clear();

    return 0;
}
