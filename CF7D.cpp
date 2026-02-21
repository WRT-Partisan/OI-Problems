/*
 * @FilePath: \c++\CF7D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-30 21:06:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Hash
{
    ull base = 13331;
    vector<ull> h, p;
    void init_hash(string s)
    {
        h.assign(s.size() + 1, 0);
        p.assign(s.size() + 1, 0);
        p[0] = 1;
        for (int i = 0; s[i]; i++)
        {
            p[i + 1] = p[i] * base;
            h[i + 1] = h[i] * base + s[i];
        }
    }
    ull get_hash(int l, int r)
    {
        if (l > r)
            return -1;
        return h[r] - h[l - 1] * p[r - l + 1];
    }
} h, hr;
string s;
int n, dp[5000005], ans;
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> s;
    n = s.size();
    h.init_hash(s);
    reverse(s.begin(), s.end());
    hr.init_hash(s);
    for (int i = 1; i <= n; i++)
    {
        int p = i >> 1;
        dp[i] = h.get_hash(1, p) == hr.get_hash(n - i + 1, n - i + p) ? dp[p] + 1 : 0;
        ans += dp[i];
    }
    cout << ans;
    return 0;
}