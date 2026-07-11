#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    vector<int>v;
    while(t--){
        int n,x;
        cin>>n>>x;
        if(n==1||n==2) v.push_back(1);
        else {
            if((n-2)%x==0){v.push_back(((n-2)/x)+1);}
            else v.push_back(((n-2)/x)+2);
        }
    }
    for(auto &it : v){
        cout<<it<<"\n";
    }
    return 0;
}