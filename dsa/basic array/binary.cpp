#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[] = {10, 20, 30, 40, 50};
int n = 5;
int target = 40;

int low = 0, high = n - 1;

while(low <= high) {
    
    int mid= low+(high-low)/2;
    if(arr[mid]==target){
        cout <<"element found at index: " << mid;
        break;
    }
    else if(arr[mid]<target){
       low=mid+1;
    }
    else{
        high=mid-1;

    }

};

return 0;
}