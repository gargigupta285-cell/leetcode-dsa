//DELETION FROM END

// int arr[] = {10, 20, 30, 40};
// int n = 4;

// n--;

// for(int i = 0; i < n; i++) {
//     cout << arr[i] << " ";
// }



//DELETION FROM BEGINNING

// int arr[] = {10, 20, 30, 40};
// int n = 4;

// for(int i = 0; i < n-1; i++) {
//     arr[i] = arr[i+1];
// }

// n--;

// for(int i = 0; i < n; i++) {
//     cout << arr[i] << " ";
// }



// DELETION FROM SPECIFIC POSITION
#include<iostream>
using namespace std;

int main(){
    int arr[]={10,20,30,40,50};
    int n=5;
    int pos=2;
    for(int i=pos;i<n-1;i++){
        arr[i]=arr[i+1];

    };

    n--;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
