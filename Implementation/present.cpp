#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(auto &it : v){
        cin>>it;
    }
    vector<int> v1(n);
    for(int i=0;i<n;i++){
        v1[v[i]-1]=i+1;
    }
    for(auto it : v1){
        cout<<it<<" ";
    }
    return 0;
}