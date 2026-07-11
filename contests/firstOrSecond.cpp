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
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<int> pref(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + a[i];
        }

        
        int total = pref[n];

        int ans = LLONG_MIN;

        for (int k = 0; k < n; k++) {
            int leftSum = pref[k];
            int rightSum = total - pref[k + 1];
            ans = max(ans, leftSum - rightSum);
        }

        cout << ans << "\n";
    }

    return 0;
}
