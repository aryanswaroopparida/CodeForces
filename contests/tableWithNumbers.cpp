#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

int32_t main() {
    fastio
    int t;
    cin >> t;
    while (t--) {
        int n, h, l;
        cin >> n >> h >> l;

        int A = 0, B = 0, C = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x <= h && x <= l) A++;
            else if (x <= h) B++;
            else if (x <= l) C++;
        }

        int ans = 0;

        int bc = min(B, C);
        ans += bc;
        B -= bc;
        C -= bc;

        int ba = min(B, A);
        ans += ba;
        B -= ba;
        A -= ba;
        int ca = min(C, A);
        ans += ca;
        C -= ca;
        A -= ca;
        ans += A / 2;

        cout << ans << "\n";
    }
}
