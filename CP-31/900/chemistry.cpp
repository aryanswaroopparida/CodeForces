#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int arr[26] = {};
        for(int i=0;i<n;i++){
            arr[s[i]-'a']++;
        }
        int count = 0;
        for(int i=0;i<26;i++){
            if(arr[i]&1 && k!=0){
                arr[i]--;
                k--;
            }
        }
        for(int i=0;i<26;i++){
            if(arr[i]&1) count++;
        }
        if(k>0) cout<<"YES";
        else if(k==0){
            if(count==0 || count==1) cout<<"YES";
            else cout<<"NO";
        }
        cout<<"\n";

    }
}