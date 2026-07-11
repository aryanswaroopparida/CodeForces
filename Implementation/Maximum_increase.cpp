#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long arr[n];
    vector<long long>v;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    if(n==1) cout<<1;
    else{
    long long count = 1;
    for(int i=1;i<n;i++){
        if(arr[i]>arr[i-1]){
            count++;
            if(i==n-1) v.push_back(count);
        }
        else {
            v.push_back(count);
            count = 1;
        }

    }
    int max=v[0];
    for(int i=1;i<v.size();i++){
        if(v[i]>max) max = v[i];
    }
    cout<<max;}



    return 0;
}