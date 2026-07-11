#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        string s;cin>>s;
        int n = s.size();
        vector<int>count0(n);
        vector<int>count1(n);
        int sum0 = 0,sum1 = 0;
        for(int i = 0;i<n;i++){
            if(s[i]=='0') sum0++;
            else sum1++;
            count0[i] = sum0;
            count1[i] = sum1;
        }
        int ans = 0;
        for(int i = n-1;i>=0;i--){
            if(count0[i]==sum1 && count1[i]==sum0){
                break;
            }
            if(sum1>count0[i]) sum1--;
            else sum0--;
            ans++;
        }
        cout<<ans<<"\n";
    }
}