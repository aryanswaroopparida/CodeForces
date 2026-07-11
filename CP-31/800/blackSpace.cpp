#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n; cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int start = 0,end = 0;
        int size = 0;
        while(end<n){
            if(arr[end]==0) end++;
            else{
                size = max(size,end-start);
                end++;
                start = end;
            }
        }
        size = max(size,end-start);
        cout<<size<<"\n";
    }
}