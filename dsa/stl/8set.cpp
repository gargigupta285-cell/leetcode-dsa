
#include <bits/stdc++.h>
using namespace std;

int main() {

    // SET: Unique + Sorted elements
    set<int> st;

    st.insert(1);
    st.insert(2);
    st.insert(2); // Duplicate ignored
    st.insert(3);
    st.emplace(4);

    // Print
    for (auto x : st) {
        cout << x << " ";
    }
    cout << endl;

    // Find
    auto it = st.find(3);

    if (it != st.end()) {
        cout << "Found: " << *it << endl;
    }

    // Count (0 or 1)
    cout << st.count(2) << endl;

    // Erase by value
    st.erase(2);

    // Erase by iterator
    it = st.find(3);
    if (it != st.end()) {
        st.erase(it);
    }

    // Lower bound: first element >= 3
    auto lb = st.lower_bound(3);

    // Upper bound: first element > 3
    auto ub = st.upper_bound(3);

    if (lb != st.end()) cout << *lb << endl;
    if (ub != st.end()) cout << *ub << endl;

    // Other functions
    cout << st.size() << endl;
    cout << st.empty() << endl;

    st.clear();

    return 0;
}
