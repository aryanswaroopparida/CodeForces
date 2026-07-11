#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int a, b, xk, yk, xq, yq;
        cin >> a >> b >> xk >> yk >> xq >> yq;

        vector<pair<int,int>> moves = {
            { a,  b}, { a, -b}, {-a,  b}, {-a, -b},
            { b,  a}, { b, -a}, {-b,  a}, {-b, -a}
        };

        set<pair<int,int>> attackKing, attackQueen;

        for (auto [dx, dy] : moves) {
            attackKing.insert({xk + dx, yk + dy});
            attackQueen.insert({xq + dx, yq + dy});
        }

        int ans = 0;
        for (auto &pos : attackKing) {
            if (attackQueen.count(pos)) ans++;
        }

        cout << ans << '\n';
    }
}
