#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        int c1 = 0, c2 = 0;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            if (a == 1) c1++;
            else c2++;
        }

        int ans = 0;
        if (c2 > c1) {
            int diff = c2 - c1;
            int ops = (diff + 1) / 2;
            ans += ops;
            c2 -= ops;
            c1 += ops;
        }
        if (c2 % 2 != 0) {
            ans++;
        }

        cout << ans << "\n";
    }
}
