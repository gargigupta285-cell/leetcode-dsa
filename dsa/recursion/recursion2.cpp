#include <bits/stdc++.h>
using namespace std;
//recursion function to print numbers from n to 1
void printNumbers(int i, int n) {
    if (i < 1) {
        return;
    }

    cout << i << " ";
    printNumbers(i - 1, n);
}

int main() {
    int n;
    cin >> n;

    printNumbers(n, n);

    return 0;
}