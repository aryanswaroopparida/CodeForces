#include <bits/stdc++.h>
using namespace std;

int solve(string s, char a, char b) {
    int n = s.size();

    int posB = -1;
    for (int i = n - 1; i >= 0; i--) {
        if (s[i] == b) {
            posB = i;
            break;
        }
    }
    if (posB == -1) return 1e9;

    int posA = -1;
    for (int i = posB - 1; i >= 0; i--) {
        if (s[i] == a) {
            posA = i;
            break;
        }
    }
    if (posA == -1) return 1e9;

    return (n - 1 - posB) + (posB - 1 - posA);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int ans = min({
            solve(s, '0', '0'),
            solve(s, '2', '5'),
            solve(s, '5', '0'),
            solve(s, '7', '5')
        });

        cout << ans << '\n';
    }

    return 0;
}