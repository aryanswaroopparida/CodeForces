#include<bits/stdc++.h>
using namespace std;
int main(){
    string str,str1;
    cin>>str;
    for(int i=0;i<str.length();i++){
        if(str[i]=='A'||str[i]=='E'||str[i]=='O'||str[i]=='I'||str[i]=='U'||str[i]=='Y'||str[i]=='a'||str[i]=='e'||str[i]=='o'||str[i]=='i'||str[i]=='u'||str[i]=='y') continue;
        if(str[i]>64&&str[i]<91){
            str1.push_back('.');
            str1.push_back(str[i]+32);
        }
        else {
            str1.push_back('.');
            str1.push_back(str[i]);
        }
    }
    cout<<str1;

    return 0;
}