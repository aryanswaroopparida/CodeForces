#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);

        if (k == 2) {
            int ans = 1;
            for (int i = 0; i < n; i++) {
                cin >> a[i];
                if (a[i] % 2 == 0) ans = 0;
            }
            cout << ans << "\n";
        }
        else if (k == 3) {
            int ans = 2;
            for (int i = 0; i < n; i++) {
                cin >> a[i];
                ans = min(ans, (3 - a[i] % 3) % 3);
            }
            cout << ans << "\n";
        }
        else if (k == 5) {
            int ans = 4;
            for (int i = 0; i < n; i++) {
                cin >> a[i];
                ans = min(ans, (5 - a[i] % 5) % 5);
            }
            cout << ans << "\n";
        }
        else { // k == 4
            int cnt2 = 0;
            bool has3mod4 = false;

            for (int i = 0; i < n; i++) {
                cin >> a[i];

                int x = a[i];
                while (x % 2 == 0) {
                    cnt2++;
                    x /= 2;
                }

                if (a[i] % 4 == 3)
                    has3mod4 = true;
            }

            if (cnt2 >= 2)
                cout << 0 << "\n";
            else if (cnt2 == 1)
                cout << 1 << "\n";
            else
                cout << (has3mod4 ? 1 : 2) << "\n";
        }
    }

    return 0;
}