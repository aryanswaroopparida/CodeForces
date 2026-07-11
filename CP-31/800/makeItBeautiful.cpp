#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        int arr[n];
        bool flag = true;
        for(int i=0;i<n;i++){
             cin>>arr[i];
             if(i>=1 && arr[i]!=arr[0]) flag = false;
        }
        if(flag) cout<<"NO\n";
        else{
            int i = n-1;
            while(arr[i]==arr[n-1]) i--;
            swap(arr[i],arr[n-2]);
            cout<<"YES\n";
            for(int j=n-1;j>=0;j--){
                cout<<arr[j]<<" ";
            }
            cout<<"\n";
        }

    }
}