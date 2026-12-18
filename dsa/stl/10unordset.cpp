
#include <bits/stdc++.h>
using namespace std;

int main() {

    // UNORDERED SET: Unique elements, no sorted order
    unordered_set<int> st;

    st.insert(1);
    st.insert(2);
    st.insert(2); // Duplicate ignored
    st.insert(3);
    st.emplace(4);

    // Print (order is not guaranteed)
    for (auto x : st) {
        cout << x << " ";
    }
    cout << endl;

    // Find
    auto it = st.find(3);

    if (it != st.end()) {
        cout << "Found: " << *it << endl;
    }

    // Count
    cout << st.count(2) << endl;

    // Erase by value
    st.erase(2);

    // Erase by iterator
    it = st.find(3);

    if (it != st.end()) {
        st.erase(it);
    }

    // Other functions
    cout << "Size: " << st.size() << endl;
    cout << "Empty: " << st.empty() << endl;

    st.clear();

    return 0;
}
