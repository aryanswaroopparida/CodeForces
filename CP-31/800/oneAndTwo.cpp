#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        int count2 = 0;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i]==2) count2++;
        }
        if(count2&1) cout<<-1;
        else{
            int count = 0;
            for(int i=0;i<n;i++){
                if(arr[i]==2) count++;
                if(count==count2/2){
                    cout<<i+1;
                    break;
                }
            }
        }
        cout<<"\n";
        
    }
}