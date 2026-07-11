#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int a,b,c;
        cin>>a>>b>>c;
        string ans = "NO";
        if((a+c)%2==0 && ((a+c)/2)%b==0) ans = "YES";
        else if((2*b-a)%c==0 && 2*b-a>0) ans = "YES";
        else if((2*b-c)%a==0 && 2*b-c>0) ans = "YES";
        cout<<ans<<"\n";
    }
}