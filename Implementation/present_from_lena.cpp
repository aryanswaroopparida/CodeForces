#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n;
    cin>>n;
    int space,num;
    for(int i=0;i<2*n+1;i++){
        if(i<=n){
            space = 2*n-2*i;
            num = 4*i+1;
        } 
        else {
            space+=2;
            num-=4;
        }
        for(int j=0;j<space;j++){
            cout<<" ";
        }
        int k=0;
        for(int j=0;j<num;j++){
            if(j&1) cout<<" ";
            else if(j<abs(2*n-space)) {
                cout<<k;
                k++;
            }
            else cout<<k--;
        }
        cout<<"\n";
    }
}