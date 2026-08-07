/*
 * @FilePath: \c++\ABC468D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-07-25 19:46:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, ans, sum;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s, n = s.size();
    for (int i = 0; i < n; i++)
    {
        sum = 0, ans++;
        for (int j = 1; i - j >= 0 && i + j < n; j++)
        {
            if (s[i - j] != s[i + j])
                sum++;
            if (sum > 1)
                break;
            ans++;
        }
    }
    for (int i = 0; i < n - 1; i++)
    {
        sum = 0;
        for (int j = 1; i - j + 1 >= 0 && i + j < n; j++)
        {
            if (s[i - j + 1] != s[i + j])
                sum++;
            if (sum > 1)
                break;
            ans++;
        }
    }
    cout << ans;
    return 0;
}