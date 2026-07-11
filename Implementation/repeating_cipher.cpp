#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,n;
    cin>>t;
    string str , str1;
    cin>>str;
    if(t==1){
    str1.push_back(str[0]);}
    else{
    str1.push_back(str[0]);   
    str1.push_back(str[1]);
    for(int i=2;i<str.length();i++){
        n=i*(i+1)/2;
        if(n>=str.length()) break;
        str1.push_back(str[n]);
        
        
    }
    }
    cout<<str1;

}