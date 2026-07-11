#include <bits/stdc++.h>
using namespace std;

int main() {
    
    string str,str1;
    cin>>str;
    for(int i=0;i<str.length();i+=2){
        str1.push_back(str[i]);
    }
    sort(str1.begin(),str1.end());
    for(int i=0;i<str.length();i+=2){
        str[i]=str1[i/2];
    }
    cout<<str;
}


