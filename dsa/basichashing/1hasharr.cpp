
#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Precompute frequency
    int hash[13] = {0};

    for(int i = 0; i < n; i++) {
        hash[arr[i]]++;
    }

    // Queries
    int q;
    cout << "Enter total queries: ";
    cin >> q;

    while(q--) {
        int num;
        cout << "Enter number to be searched: ";
        cin >> num;

        if(num >= 0 && num < 13)
            cout << "Frequency of " << num << " is: " << hash[num] << endl;
        else
            cout << "Number outside hash range" << endl;
    }

    return 0;
}
