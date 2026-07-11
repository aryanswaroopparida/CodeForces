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
        int arr[n];
        int count = n;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(i>=1 && arr[i-1]>arr[i]) count++;
        }
        cout<<count<<"\n";
        
        cout<<arr[0]<<" ";
        for(int i=1;i<n;i++){
            if(arr[i-1]>arr[i]){
                cout<<arr[i]<<" ";
                count++;

            }
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}