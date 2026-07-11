#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; 
    if(!(cin >> t)) return 0;
    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;
        long long x1 = (a < c) ? 1 : -1;
        long long x2 = (a * b > c) ? b : -1;
        cout << x1 << " " << x2 << "\n";
    }
    return 0;
}
