#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"enter n ";
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cout<<"enter ip arr of no ";
        cin>>arr[i];
    }

    //precompute
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
    }

    for(auto it:mpp){
        cout<<it.first<<" "<<it.second<<endl;
        
    }



    int q;
    cout<<"enter no of query ";
    cin>>q;
    while(q--){
        int num;
        cout<<"enter no to search"<<endl;
        cin>>num;
        cout<<"freq of "<<num<<"is "<<mpp[num]<<endl;
    }

    //min and max

int maxFreq = 0;
int minFreq = n + 1;

int maxElement, minElement;

for(auto it : mpp) {

    int element = it.first;
    int freq = it.second;

    if(freq > maxFreq) {
        maxFreq = freq;
        maxElement = element;
    }

    if(freq < minFreq) {
        minFreq = freq;
        minElement = element;
    }
}

cout << "Max frequency element: " << maxElement
     << " with frequency " << maxFreq << endl;

cout << "Min frequency element: " << minElement
     << " with frequency " << minFreq << endl;


    return 0;
}