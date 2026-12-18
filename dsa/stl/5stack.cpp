
#include <bits/stdc++.h>
using namespace std;

int main() {
    // STACK: LIFO (Last In First Out)
    stack<int> st;

    // Insert
    st.push(10);
    st.push(20);
    st.emplace(30);

    // Access top element
    cout << st.top() << endl;  // 30

    // Remove top element
    st.pop();

    cout << st.top() << endl;  // 20

    // Other functions
    cout << st.size() << endl;
    cout << st.empty() << endl;

    // Swap
    stack<int> st2;
    st2.push(100);

    st.swap(st2);

    return 0;
}
