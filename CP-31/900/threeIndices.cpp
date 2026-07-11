#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n;cin>>n;
        vector<int>nums(n);
        for(int i = 0;i<n;i++){
            cin>>nums[i];
        }
        vector<int>minIndex(n),maxIndex(n);
        int mini = 0;
        minIndex[0] = 0;
        for(int i = 1;i<n;i++){
            if(nums[i]<nums[mini]) mini = i;
            minIndex[i] = mini;
        }
        mini = n-1;
        maxIndex[n-1] = mini;
        for(int i = n-2;i>=0;i--){
            if(nums[i]<nums[mini]) mini = i;
            maxIndex[i] = mini;
        }
        int i = -1,j=-1,k=-1;
        for(int l = 0;l<n;l++){
            if(minIndex[l]!=l && maxIndex[l]!=l){
                i = minIndex[l];
                j = l;
                k = maxIndex[l];
                break;
            }
        }
        if(i==-1 || j==-1 || k==-1) cout<<"NO"<<"\n";
        else {
            cout<<"YES"<<"\n";
            cout<<i+1<<" "<<j+1<<" "<<k+1<<"\n";
        }


    }
}