#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int gcd(int a, int b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}


int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        int arr[n];
        for(int i=0;i<n;i++)cin>>arr[i];
        bool flag = true;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(gcd(arr[i],arr[j])<=2){
                    flag = false;
                    break;
                }
            }
            if(!flag) break;
        }
        if(flag) cout<<"No\n";
        else cout<<"Yes\n";

    }
}