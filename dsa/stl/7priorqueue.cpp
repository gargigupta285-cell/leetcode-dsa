
#include <bits/stdc++.h>
using namespace std;

int main() {

    // MAX HEAP (Largest element at top)
    priority_queue<int> pq;

    pq.push(5);
    pq.push(2);
    pq.push(8);
    pq.emplace(10);

    cout << "Max Heap: " << pq.top() << endl; // 10

    pq.pop();

    cout << "After pop: " << pq.top() << endl; // 8

    cout << "Size: " << pq.size() << endl;


    // MIN HEAP (Smallest element at top)
    priority_queue<int, vector<int>, greater<int>> pq2;

    pq2.push(5);
    pq2.push(2);
    pq2.push(8);
    pq2.emplace(10);

    cout << "Min Heap: " << pq2.top() << endl; // 2

    pq2.pop();

    cout << "After pop: " << pq2.top() << endl; // 5

    cout << "Size: " << pq2.size() << endl;

    return 0;
}
