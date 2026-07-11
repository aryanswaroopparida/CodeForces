#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long s, k, m;
        cin >> s >> k >> m;

        long long r = m % (2 * k);
        long long ans = s - llabs(r - k);

        if (ans < 0) ans = 0;
        if (ans > s) ans = s;

        cout << ans << '\n';
    }

    return 0;
}
