#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int &x : a) cin >> x;

        if (n < 3) {
            cout << "NO\n";
            continue;
        }

        vector<int> prefA(n), prefB(n);

        for (int i = 0; i < n; i++) {
            int valA = (a[i] == 1 ? 1 : -1);
            int valB = (a[i] == 3 ? -1 : 1);

            prefA[i] = valA;
            prefB[i] = valB;

            if (i) {
                prefA[i] += prefA[i - 1];
                prefB[i] += prefB[i - 1];
            }
        }

        vector<int> sufMax(n);

        sufMax[n - 2] = prefB[n - 2];
        for (int i = n - 3; i >= 0; i--)
            sufMax[i] = max(sufMax[i + 1], prefB[i]);

        bool ok = false;

        for (int i = 0; i <= n - 3; i++) {
            if (prefA[i] >= 0 && sufMax[i + 1] >= prefB[i]) {
                ok = true;
                break;
            }
        }

        cout << (ok ? "YES\n" : "NO\n");
    }
}