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
        int mini = INT_MAX;
        vector<int>b,c;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            mini = min(mini,arr[i]);
        }
        for(int i=0;i<n;i++){
            if(arr[i]==mini) b.push_back(arr[i]);
            else c.push_back(arr[i]);
        }
        if(!c.size()){
            cout<<-1<<"\n";
            continue;
        }
        cout<<b.size()<<" "<<c.size()<<"\n";
        for(int i=0;i<b.size();i++) cout<<b[i]<<" ";
        cout<<"\n";
        for(int i=0;i<c.size();i++) cout<<c[i]<<" ";
        cout<<"\n";

    }
}