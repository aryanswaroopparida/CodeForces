#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n,x,y;
    cin>>n>>x>>y;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        bool flag = true;
        int k = i-1;
        for(int j=0;j<x;j++){
            if(k<0) break;
            if(arr[k]<arr[i]){
                flag = false;
                break;
            } 
            k--;
        }
        int l = i+1;
        for(int j=0;j<y;j++){
            if(l>=n) break;
            if(arr[l]<arr[i]){
                flag = false;
                break;

            } 
            l++;
        }
        if(flag){
            cout<<i+1;
            break;
        } 
    }
    return 0;
}
