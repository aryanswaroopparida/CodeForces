#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n;
    cin>>n;
    string s;
    cin>>s;
    string ans;
    ans.reserve(s.size());
    unordered_map<char,int>mpp;
    for(int i=0;i<s.size();i++){
        mpp[s[i]]++;
    }
    bool flag = true;
    for(auto &it : mpp){
        if(it.second % n != 0) flag = false;
    }
    if(flag){
        for(auto &it : mpp){
            for(int i=0;i<it.second/n;i++){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(),ans.end());
        string base = ans;
        for(int i=0;i<n-1;i++){
            ans+=base;
        }
        cout<<ans;
    }
    else cout<<-1;
}