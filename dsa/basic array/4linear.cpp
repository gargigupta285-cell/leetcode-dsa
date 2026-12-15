#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]= {10,20,30,40,50};
    int n= sizeof(arr)/sizeof(arr[0]);
    int target = 40;

for(int i = 0; i < n; i++) {
    if(arr[i] == target) {
        cout <<"element found at index: " << i;
        break;
    }
    else
    {
        cout <<"element not found";
    }
}
    return 0;
}