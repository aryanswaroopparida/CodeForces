#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    vector<string> v;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int sum = arr[0];
        for(int i=1;i<n;i++){
            sum+=arr[i];
        }
        if(sum%2==0) v.push_back("NO");
        else v.push_back("YES");

    }
    for(auto it:v){
        cout<<it<<"\n";
    }

    
    return 0;
}
