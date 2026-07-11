#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n,m;
    cin>>n>>m;
    // int start = (n+1)/2;
    // for(int i=start;i<=n;i++){
    //     if(i%m==0){
    //         cout<<i;
    //         return 0;
    //     }
    // }
    // cout<<-1;
    if(n==0){
        cout<<0;
        return 0;
    }
    if(m>n){
        cout<<-1;
        return 0;
    }
    int low = (n+1)/2;
    cout<<((low+m-1)/m)*m; // next multiple
    return 0;
}