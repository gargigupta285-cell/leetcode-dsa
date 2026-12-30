// //BRUTE FORCEEEE
// #include <bits/stdc++.h>
// using namespace std;

// class Solution {
// public:
//     // Reverse the characters in the original array.
//     void reverseString(vector<char>& s) {
//         int n = static_cast<int>(s.size());
//         vector<char> temp(n);

//         // Read from the back and fill temp from the front.
//         for (int i = 0; i < n; i++) {
//             temp[i] = s[n - 1 - i];
//         }

//         // Copy the reversed letters back into s.
//         for (int i = 0; i < n; i++) {
//             s[i] = temp[i];
//         }
//     }
// };

// // Driver code
// int main() {
//     vector<char> s = {'h', 'e', 'l', 'l', 'o'};

//     // Create an instance of the Solution class.
//     Solution sol;
//     sol.reverseString(s);

//     for (char c : s) {
//         cout << c;
//     }
//     cout << '\n';
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
class solution{
    public:
    void revstr(vector<char>& s){
        int start=0;
        int end=static_cast<int>(s.size())-1;

        while(start<end){
            char temp=s[start];
            s[start]=s[end];
            s[end]=temp;
            start++;
            end--;
        }

    }
};
int main() {
    vector<char> s = {'h', 'e', 'l', 'l', 'o'};
    solution sol;
    sol.revstr(s);
    
    for (char c : s) {
        cout << c;
    }
    cout << '\n';
    
    return 0;
}