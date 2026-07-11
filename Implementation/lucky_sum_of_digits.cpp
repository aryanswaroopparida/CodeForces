#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio
    int n;
    cin>>n;
    // if(n==4) {
    //     cout<<4;
    //     return 0;
    // }
    // int count7 = n/7,count4 = 0;
    // int sum = count4*4+count7*7;
    // bool flag = false;
    // while(count7){
    //     while(sum>n) {
    //         sum = sum-7;
    //         count7--;
    //     }
    //     while(sum<n){
    //         count4++;
    //         sum+=4;
    //     }
    //     sum = count4*4+count7*7;
    //     if(sum==n) {
    //         flag = true;
    //         break;
    //     }
    // }
    // string ans = "";
    // if(flag){
    //     while(count4--){
    //         ans.push_back('4');
    //     }
    //     while(count7--){
    //         ans.push_back('7');
    //     }
    //     cout<<ans;
    // }
    // else cout<<-1;
    // return 0;
    for (int c7 = n/7; c7 >= 0; c7--) {
    int remain = n - c7*7;
    if (remain % 4 == 0) {
        int c4 = remain / 4;
        for (int i = 0; i < c4; i++) cout << '4';
        for (int i = 0; i < c7; i++) cout << '7';
        return 0;
    }
}
cout << -1;

}