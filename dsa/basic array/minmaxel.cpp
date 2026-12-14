//MAX ELEMENT IN ARRAY  

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[] = {10, 5, 30, 20, 15};

// int maxi = arr[0];

// for(int i = 1; i < 5; i++) {
//     if(arr[i] > maxi) {
//         maxi = arr[i];
//     }
// }

// cout << maxi;
//     return 0;
// }

//MIN ELEMENT IN ARRAY

#include<iostream>
using namespace std;                
int main(){
    int arr[] = {10, 5, 30, 20, 15};
    int mini = arr[0];
    
    for(int i = 1; i < sizeof(arr)/sizeof(arr[0]); i++) {
        if(arr[i] < mini) {
            mini = arr[i];
        }
    }

    cout << mini;
    return 0;
}