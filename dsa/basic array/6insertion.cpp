//INSERTION AT END

// int arr[10] = {10, 20, 30};
// int n = 3;

// arr[n] = 40;
// n++;

// for(int i = 0; i < n; i++) {
//     cout << arr[i] << " ";
// }



// INSERTION AT BEGINNING

// int arr[10] = {10, 20, 30, 40};
// int n = 4;

// for(int i = n; i > 0; i--) {
//     arr[i] = arr[i-1];
// }

// arr[0] = 5;
// n++;

// for(int i = 0; i < n; i++) {
//     cout << arr[i] << " ";
// }



// INSERTION AT SPECIFIC POSITION
#include<iostream>
using namespace std;

int main(){
    int arr[10] = {10, 20, 30, 40,50};
int n=5;
int pos=2;

for(int i=n; i>pos;i--){
    arr[i]=arr[i-1];

}
n++;

arr[pos]=25;

for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}


    return 0;
}
