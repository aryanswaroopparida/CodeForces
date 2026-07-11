#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int t; cin >> t;
    while(t--) {
        int n,k,x;
        cin>>n>>k>>x;
        if(x!=1){
            cout<<"YES\n";
            cout<<n<<"\n";
            for(int i=0;i<n;i++) cout<<1<<" ";
            cout<<"\n";
        }
        else{
            if(k==1) cout<<"NO\n";
            else if(k==2 && n&1) cout<<"NO\n";
            else if(!(n&1)){
                cout<<"YES\n";
                cout<<n/2<<"\n";
                for(int i=0;i<n;i+=2) cout<<2<<" ";
                cout<<"\n";
            }
            else{
                cout<<"YES\n";
                cout<<((n-3)/2) + 1<<"\n";
                for(int i=0;i<n-3;i+=2) cout<<2<<" ";
                cout<<3<<"\n";
            }

        }
    }
}
