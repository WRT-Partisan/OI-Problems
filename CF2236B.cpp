/*
 * @FilePath: \c++\CF2236B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-12 22:24:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, k, ans;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> k >> s, s = ' ' + s, ans = 1;
        for (int i = 1; i <= n - k; i++)
            if (s[i] == '1')
                s[i] = '0', s[i + k] = s[i + k] == '1' ? '0' : '1';
        for (int i = n - k + 1; i <= n; i++)
        {
            if (s[i] == '1')
            {
                ans = 0;
                break;
            }
        }
        cout << (ans ? "Yes\n" : "No\n");
    }
    return 0;
}