#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

int main() {
    fastio

    int T;
    cin >> T;

    while (T--) {
        string s, t;
        cin >> s >> t;

        vector<int> cnt(26, 0);
        for (char c : t)
            cnt[c - 'A']++;

        int i = s.size() - 1;
        int j = t.size() - 1;

        bool ok = true;

        while (i >= 0) {
            if (j >= 0 && s[i] == t[j]) {
                cnt[s[i] - 'A']--;
                i--;
                j--;
            } else {
                if (cnt[s[i] - 'A'] > 0) {
                    ok = false;
                    break;
                }
                i--;
            }
        }

        if (j != -1) ok = false;

        cout << (ok ? "YES" : "NO") << '\n';
    }

    return 0;
}