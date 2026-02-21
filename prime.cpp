/*
 * @FilePath: \c++\prime.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-18 21:04:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
int n, p, ans, sum[100005], pw[20];
signed main()
{
    freopen("prime.in", "r", stdin);
    freopen("prime.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> s >> p, n = s.size();
    if (p == 2)
    {
        for (int i = 0; i < n; i++)
            if (s[i] == '2' || s[i] == '4' || s[i] == '6' || s[i] == '8' || s[i] == '0')
                ans += i + 1;
        cout << ans, exit(0);
    }
    if (p == 5)
    {
        for (int i = 0; i < n; i++)
            if (s[i] == '5' || s[i] == '0')
                ans += i + 1;
        cout << ans, exit(0);
    }
    s = ' ' + s;
    pw[0] = 1;
    for (int i = 1; i <= 18; i++)
        pw[i] = pw[i - 1] * 10;
    for (int i = 1; i <= n; i++)
        sum[i] = sum[i - 1] * 10 + s[i] - '0';
    for (int l = 1; l <= n; l++)
        for (int r = l; r <= n; r++)
            ans += (sum[r] - sum[l - 1] * pw[r - l + 1]) % p == 0;
    cout << ans;
    return 0;
}