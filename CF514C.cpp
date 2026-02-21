/*
 * @FilePath: \c++\CF514C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-01 20:23:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int BASE = 4, MOD = 233333333377ll;
int n, m, tmp, h, b;
string s;
set<int> st;
int gh(string s)
{
    int r = 0;
    for (int i = 0; s[i]; i++)
        r = (r * BASE + s[i] - 'a') % MOD;
    return r;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> s, st.insert(gh(s));
    while (m--)
    {
        cin >> s, tmp = 0, h = gh(s), b = 1;
        for (int j = s.size() - 1; j >= 0; j--)
        {
            if (tmp)
                break;
            for (int k = 0; k < 3; k++)
            {
                if (s[j] - 'a' == k)
                    continue;
                int num = (h - (s[j] - 'a') * b % MOD + k * b % MOD + MOD) % MOD;
                if (st.count(num))
                {
                    tmp = 1;
                    break;
                }
            }
            b = b * BASE % MOD;
        }
        cout << (tmp ? "YES\n" : "NO\n");
    }
    return 0;
}