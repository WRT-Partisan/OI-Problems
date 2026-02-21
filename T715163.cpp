/*
 * @FilePath: \c++\T715163.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-26 19:23:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, ans;
string s1, s2, f = "\\boxed{";
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    cerr << f;
    while (n--)
    {
        cin >> s1 >> s2;
        int sua = 0, ida = 0, a = 0, b = 0, l = 0;
        for (int i = s1.size() - 1; i >= 0; i--)
        {
            if (s1[i] == '#')
                sua++;
            if (sua >= 4)
            {
                ida = i + 4;
                break;
            }
        }
        for (int i = ida; i < s1.size(); i++)
            a = a * 10 + s1[i] - '0';
        for (int i = 0; i < s2.size(); i++)
        {
            if (l == 7)
            {
                if (s2[i] >= '0' && s2[i] <= '9')
                    b = b * 10 + s2[i] - '0';
                else if (s2[i] == '}')
                    break;
                else
                    b = 0, l = 0;
            }
            else if (s2[i] == f[l])
                l++;
            else
                l = 0;
        }
        ans += a == b;
    }
    cout << ans;
    return 0;
}