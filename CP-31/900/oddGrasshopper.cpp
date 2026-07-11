#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int x,n;
        cin>>x>>n;
        int temp = (n)/4;
        temp = 4*temp;
        int loop = n-temp;
        temp++;
        while(loop--){
            if(x&1){
                x+=temp;
            }
            else x-=temp;
            temp++;
        }
        cout<<x<<"\n";
    }
}