#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sum = arr[n-1];
    for(int i=n-2;i>=0;i--){
        if(arr[i]>=arr[i+1]){
            if(arr[i+1]!=0){
            arr[i] = arr[i+1]-1;}
            else arr[i]=0;
            sum+=arr[i];
        }
        else sum+=arr[i];
    }
    cout<<sum;
}