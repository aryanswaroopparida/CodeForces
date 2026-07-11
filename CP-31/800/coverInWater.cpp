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
        int ans = 0;
        int count = 0;
        for(int i=0;i<n;i++){
            if(s[i]=='.') {
                count++;
                if(i==n-1){
                    if(count==1) ans++;
                    else if(count>1) ans+=2;
                }
            }
            else{
                if(count==1) ans+=1;
                else if(count>1) ans+=2;
                count=0;
            }
            if(count>=3) {
                ans = 2;
                break;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}