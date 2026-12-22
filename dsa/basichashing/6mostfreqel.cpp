#include<iostream>
#include<bits/stdc++.h>
#include<vector>
using namespace std;

class solution{
    public:
    int maxfreqel(const vector<int> &arr){
    if(arr.empty()){
        return -1;
    }
    int ans=arr[0];
    int mf=0; //max freq
    for(int i=0;i<arr.size();i++){
        int cf=0;//current freq
        for(int j=0;j<arr.size();j++){
            if(arr[j]==arr[i]){
                cf++;
            }
        }
        if((cf>mf)||(cf==mf)&&(arr[i]<ans)){
            mf=cf;
            ans=arr[i];
        }
    }
    return ans;}
};
int main(){
    vector<int> arr={1,2,3,4,3,2};
    solution sol;//obj created of class sol
    int ans=sol.maxfreqel(arr);
    cout<<"most freq el is "<<ans<<endl;
    return 0;
}