#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll dist(pair<ll,ll> a, pair<ll,ll> b){
    return abs(a.first-b.first) + abs(a.second-b.second);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while(T--){
        ll n,m,i,j;
        cin >> n >> m >> i >> j;

        vector<pair<ll,ll>> c = {
            {1,1},
            {1,m},
            {n,1},
            {n,m}
        };

        pair<ll,ll> ans1, ans2;
        ll best = -1;

        pair<ll,ll> s = {i,j};

        for(auto &a : c){
            for(auto &b : c){
                ll cur = dist(s,a) + dist(a,b) + dist(b,s);
                if(cur > best){
                    best = cur;
                    ans1 = a;
                    ans2 = b;
                }
            }
        }

        cout << ans1.first << " " << ans1.second << " "
             << ans2.first << " " << ans2.second << "\n";
    }
}