#include<bits/stdc++.h>
using namespace std;
int main(){
    string str;
    cin>>str;
    int arr[26] = {0};
    for(int i=0;i<str.length();i++){
        arr[str[i]-97]++;
    }
    int count = 0;
    for(int i=0;i<26;i++){
        if(arr[i]>0){
            count++;
        }
    }
    if(count%2==0){
        cout<<"CHAT WITH HER!" ;
    }
    else cout<<"IGNORE HIM!";
    return 0;
}