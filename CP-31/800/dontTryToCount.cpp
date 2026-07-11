#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        string x, s;
        cin >> x >> s;

        int ops = 0;

        // Keep doubling until x is long enough
        while (x.size() < m) {
            x += x;
            ops++;
        }

        // Check current x and one more doubling
        if (x.find(s) != string::npos) {
            cout << ops << "\n";
            continue;
        }

        x += x;
        ops++;

        if (x.find(s) != string::npos) {
            cout << ops << "\n";
        } else {
            cout << -1 << "\n";
        }
    }

    return 0;
}
