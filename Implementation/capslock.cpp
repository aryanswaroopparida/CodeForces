#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    string str;
    cin>>str;
    bool flag = true;
    for(int i=1;i<str.length();i++){
        if(str[0]>122 && str[0]<97 && str[i]<65 && str[i]>90){
            flag = false;
        }
        else if(str[i]>=97 && str[i]<=122) flag = false;
    }
    if(flag){
        for(int i=0;i<str.size();i++){
            if(str[i]>=65 && str[i]<=90) str[i] = str[i]+32;
            else str[i] = str[i]-32;
        }
        cout<<str;
    }
    else cout<<str;
}