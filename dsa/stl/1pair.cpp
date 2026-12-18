
#include <bits/stdc++.h>
using namespace std;

int main() {

    // ===============================
    // 1. PAIRS
    // ===============================

    // Pair stores two values together
    pair<int, int> p = {1, 3};

    cout << p.first << endl;   // 1
    cout << p.second << endl;  // 3


    // ===============================
    // 2. NESTED PAIRS
    // ===============================

    pair<int, pair<int, int>> pr = {1, {3, 4}};

    cout << pr.first << endl;          // 1
    cout << pr.second.first << endl;   // 3
    cout << pr.second.second << endl;  // 4


    // ===============================
    // 3. ARRAY OF PAIRS
    // ===============================

    pair<int, int> arr[] = {
        {1, 2},
        {3, 4},
        {5, 12}
    };

    cout << arr[0].first << endl;   // 1
    cout << arr[1].second << endl;  // 4
    cout << arr[2].second << endl;  // 12


    // ===============================
    // 4. VECTOR OF PAIRS
    // ===============================

    vector<pair<int, int>> v;

    v.push_back({10, 20});
    v.emplace_back(30, 40);
    v.push_back({50, 60});

    for (auto x : v) {
        cout << x.first << " " << x.second << endl;
    }


    // ===============================
    // 5. SORTING
    // ===============================

    vector<int> nums = {5, 2, 8, 1, 3};

    // Sort in ascending order
    sort(nums.begin(), nums.end());

    cout << "Ascending: ";
    for (auto x : nums) {
        cout << x << " ";
    }
    cout << endl;

    // Sort in descending order
    sort(nums.begin(), nums.end(), greater<int>());

    cout << "Descending: ";
    for (auto x : nums) {
        cout << x << " ";
    }
    cout << endl;


    // ===============================
    // 6. SEARCHING
    // ===============================

    vector<int> a = {1, 2, 3, 4, 5};

    // Binary search (array must be sorted)
    bool found = binary_search(a.begin(), a.end(), 3);

    cout << "Found? " << found << endl;


    // lower_bound: first element >= 3
    auto lb = lower_bound(a.begin(), a.end(), 3);

    if (lb != a.end()) {
        cout << "Lower bound: " << *lb << endl;
    }

    // upper_bound: first element > 3
    auto ub = upper_bound(a.begin(), a.end(), 3);

    if (ub != a.end()) {
        cout << "Upper bound: " << *ub << endl;
    }


    return 0;
}
