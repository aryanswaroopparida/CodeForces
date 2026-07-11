#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int max=v[0];
    int min=v[0];
    int max_index=0;
    int min_index=0;
    for(auto it : v){
        if(it>max) max=it;
    }
    for(auto it : v){
        if(it<min) min=it;
    }
    for(int i=0;i<n;i++){
        if(v[i]==max) {max_index=i;
        break;}
    }
    for(int i=0;i<n;i++){
        if(v[i]==min) min_index=i;
        
    }
    if(max_index<min_index) cout<<max_index-min_index+n-1;
    else cout<<max_index-min_index+n-2;

    

    return 0;
}