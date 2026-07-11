#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

int32_t main() {
    fastio
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        int total = 0;
        for (int i = 0; i + 1 < n; i++) {
            total += abs(a[i] - a[i + 1]);
        }
        int maxi = 0;
        maxi = max(maxi, abs(a[0] - a[1]));

        maxi = max(maxi, abs(a[n - 2] - a[n - 1]));
        for (int k = 1; k + 1 < n; k++) {
            int max1 =
                abs(a[k - 1] - a[k]) +
                abs(a[k] - a[k + 1]) -
                abs(a[k - 1] - a[k + 1]);
            maxi = max(maxi, max1);
        }

        cout << total - maxi << '\n';
    }
}
