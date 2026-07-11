#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long a, b, c, d;
        cin >> a >> b >> c >> d;

        long long dy = d - b;
        long long dx = c - a;

        if (dy < 0 || dx > dy) {
            cout << -1 << "\n";
        } else {
            cout << 2 * dy - dx << "\n";
        }
    }
    return 0;
}
