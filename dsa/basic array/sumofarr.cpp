#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]= {3,-2,1};
    int n= sizeof(arr)/sizeof(arr[0]);
    // int sum=0; cuz of int range
    long long sum=0;

    for(int i=1;i<=n;i++){
        sum=sum+arr[i];

    }

    cout<<sum;

    return 0;
}