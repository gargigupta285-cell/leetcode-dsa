#include<iostream>
using namespace std;

int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;
//precompute frequency/hash arr

int hash[256]={0};;
for (int i=0;i<s.size();i++){
    hash[s[i]]++;
};

//query and output

int q;
cout<<"Enter total queries: ";;
cin>>q;
while(q--){
    char c;
    cout<<"Enter character to be searched: ";
    cin>>c;


        cout<<"freq of (char)c is: "<<hash[c]<<endl;
    
}

    return 0;
}