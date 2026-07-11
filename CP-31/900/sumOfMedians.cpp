#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        int total = n * k;
        vector<long long> a(total);
        for (int i = 0; i < total; i++)
            cin >> a[i];

        int after = n / 2;
        int idx = total - after - 1;

        long long ans = 0;
        for (int i = 0; i < k; i++) {
            ans += a[idx];
            idx -= (after + 1);
        }

        cout << ans << "\n";
    }

    return 0;
}