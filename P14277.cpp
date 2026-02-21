/*
 * @FilePath: \c++\P14277.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-05 22:48:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k;
string s, a, b;
bool tmp;
signed main()
{
    freopen("differ.in", "r", stdin);
    freopen("differ.out", "w", stdout);
    cin >> n >> k >> s;
    for (int i = 1; i < n; i++)
    {
        if (s[i] != s[i - 1])
        {
            tmp = 1;
            break;
        }
    }
    if (!tmp)
    {
        for (int i = 1; i < n; i++)
        {
            int j = n - i, ans = 0;
            for (int l = 1; l <= min(i, j); l++)
                ans += (i - l + 1) * (j - l + 1);
            cout << ans << "\n";
        }
        return 0;
    }
    for (int i = 1; i < n; i++)
    {
        a = s.substr(0, i);
        b = s.substr(i, n - i);
        int ans = 0;
        for (int len = 1; len <= min(i, n - i); len++)
        {
            for (int l = 0; l <= i - len; l++)
            {
                string sa = a.substr(l, len);
                for (int r = 0; r <= (n - i) - len; r++)
                {
                    string sb = b.substr(r, len);
                    int num = 0;
                    for (int i = 0; i < len; i++)
                        if (sa[i] != sb[i])
                            num++;
                    if (num <= k)
                        ans++;
                }
            }
        }
        cout << ans << "\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}