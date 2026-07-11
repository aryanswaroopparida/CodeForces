#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n,t;
    cin>>n>>t;
    int arr[n-1];
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
    }
    bool flag = false;
    int sum = 0;
    int i=0;
    while(i<n-1){
        sum = arr[i]+i+1;
        i = sum-1;
        if(sum==t){
            flag = true;
            break;
        }
        if(sum>t) break;
    }
    if(flag) cout<<"YES";
    else cout<<"NO";
}