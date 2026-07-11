#include <bits/stdc++.h>
using namespace std;

long long gcdll(long long a, long long b) {
    while (b) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<long long> lcms;
    lcms.push_back(1);

    long long cur = 1;

    for (long long i = 2; ; i++) {
        long long g = gcdll(cur, i);

        long long x = cur / g;

        if (x > (long long)1e18 / i) break;

        cur = x * i;
        lcms.push_back(cur);
    }

    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        int ans = 1;

        for (int i = (int)lcms.size() - 1; i >= 0; i--) {
            if (n % lcms[i] == 0) {
                ans = i + 1;
                break;
            }
        }

        cout << ans << '\n';
    }
}