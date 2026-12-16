#include<iostream>
using namespace std;

int main(){
    string s;
    cout<<"Enter a string: ";
    cin>>s;
//precompute frequency/hash arr

int hash[26]={0};;
for (int i=0;i<s.size();i++){
    hash[s[i]-'a']++;
};

//query and output

int q;
cout<<"Enter total queries: ";;
cin>>q;
while(q--){
    char c;
    cout<<"Enter character to be searched: ";
    cin>>c;

    if(c>='a' && c<='z'){
        cout<<"freq of (char)c is: "<<hash[c-'a']<<endl;
    }
    else{
        cout<<"Invalid character. Please enter a lowercase letter.";
    }
}

    return 0;
}