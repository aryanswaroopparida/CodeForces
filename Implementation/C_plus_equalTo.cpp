#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,a,b,n;
    cin>>t;
    vector<int>v;
    while(t--){
        cin>>a>>b>>n;
        int sum = 0;
        int count = 0;
        while(n>=max(a,b)){
            if(a>b) swap(a,b);
            a+=b;
            count++;
        }
        v.push_back(count);

    }
    for(auto it : v){
        cout<<it<<"\n";
    }
    return 0;
}