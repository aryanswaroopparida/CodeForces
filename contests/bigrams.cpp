#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(0);

int32_t main() {
    fastio

    int t;
    cin >> t;

    while (t--) {
        int k;
        cin >> k;

        int cnt2 = 0;
        bool ok = false;

        for (int i = 0; i < k; i++) {
            int x;
            cin >> x;

            if (x >= 3) ok = true;
            else if (x == 2) cnt2++;
        }

        if (cnt2 >= 2) ok = true;

        cout << (ok ? "YES" : "NO") << '\n';
    }
}