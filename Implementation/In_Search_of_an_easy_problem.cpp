#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a=0;
    vector<int> v(n);
    for(auto &it : v){
        cin>>it;
    }
    for(int i=0;i<n;i++){
        if(v[i]==1){
            a=1;
        }
    }
    if (a==1) cout<<"HARD";
    else cout<<"EASY";
    return 0;
}