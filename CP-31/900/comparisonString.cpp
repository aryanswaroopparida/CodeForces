#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        string s;
        cin>>s;
        int maxi = 0,count1 = 0,count2 = 0;
        for(int i = 0;i<n;i++){
            if(s[i]=='<'){
                count1++;
                maxi = max(maxi,count2);
                count2 = 0;
            }
            else{
                maxi = max(count1,maxi);
                count1 = 0;
                count2++;
            }
        }
        maxi = max({maxi,count1,count2});
        cout<<maxi+1<<"\n";
    }
}