#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        int maxi,mini;
        if(n<4 || n&1) {
            cout<<"-1"<<"\n";
            continue;
        }
        int x = 0,y = 0;
        bool flag1 = true,flag2 = true;
        while(flag1 || flag2){
            if((n-6*y)%4==0 && flag1){
                maxi = (n-6*y)/4 + y;
                flag1 = false;
            }
            y++;
            if((n-4*x)%6 == 0 && flag2){
                mini = (n-4*x)/6 + x;
                flag2 = false;
            }
            x++;
        }
        cout<<mini<<" "<<maxi<<"\n";
    }
}