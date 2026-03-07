/*
 * @FilePath: \c++\CCPCHNJ.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 13:56:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s;
int f[26] = {1, 2, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0}, c[1000005], n, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s, n = s.size();
    for (int i = 0; i < n; i++)
        c[i + 1] = s[i] - 'A';
    for (int i = 0; i < 26; i++)
    {
        int sum = 0;
        for (int j = 1; j <= n; j++)
        {
            c[j] = (c[j] + 1) % 26;
            sum += f[c[j]];
        }
        ans = max(ans, sum);
    }
    cout << ans;
    return 0;
}