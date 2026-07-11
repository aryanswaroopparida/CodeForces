#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int start = 0,end = n-1;
        bool flag = true;
        while(start<=end){
            if(s[start]==s[end]){
                cout<<end-start+1<<"\n";
                flag = false;
                break;
            }
            start++;
            end--;
        }
        if(flag) cout<<0<<"\n";
    }
}