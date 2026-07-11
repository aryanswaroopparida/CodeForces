#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        for(int i = 0;i<n;i++){
            int val;cin>>val;
        }
        if(n % 2 == 0){
            cout << 2 << '\n';
            cout << "1 " << n << '\n';
            cout << "1 " << n << '\n';
        }
        else{
            cout << 4 << '\n';
            cout << "1 " << n-1 << '\n';
            cout << "1 " << n-1 << '\n';
            cout << "2 " << n << '\n';
            cout << "2 " << n << '\n';
        }
    }
}