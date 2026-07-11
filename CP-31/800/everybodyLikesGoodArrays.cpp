#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fastio                   \
    ios::sync_with_stdio(false); \
    cin.tie(0);

int32_t main()
{
    fastio int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int arr[n];
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        for (int i = 0; i < n; i++)
        {
            int start = i;
            if (arr[i] & 1)
            {
                while (start < n && (arr[start] & 1))
                {
                    start++;
                }
            }
            else
            {
                while (start < n && (!(arr[start]&1)))
                {
                    start++;
                }
            }
            start--;
            ans += start - i;
            i = start;
        }
        cout<<ans<<"\n";
    }
}