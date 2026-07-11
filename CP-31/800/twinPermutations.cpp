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
        int temp = n;
        while(n--){
            int a;
            cin>>a;
            cout<<temp+1-a<<" ";
        }
        cout<<"\n";
    }
}