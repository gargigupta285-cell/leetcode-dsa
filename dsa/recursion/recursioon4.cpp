#include <bits/stdc++.h>
using namespace std;
//recursion function to print numbers from 1 to n BACKTRACKING
void print(int i, int n)
{
    if (i > n)
        return;

    print(i + 1, n);

    cout << i << " ";
}

int main()
{
    int n;
    cin >> n;

    print(1, n);

    return 0;
}