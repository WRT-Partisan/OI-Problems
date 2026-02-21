/*
 * @FilePath: \c++\ABC409D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-07 19:56:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n;
string s;
signed main()
{
    cin >> t;
    while (t--)
    {
        cin >> n >> s;
        if (n == 1)
        {
            cout << s << "\n";
            continue;
        }
        bool temp = 0;
        string ans = "";
        for (int i = 0; i < n; i++)
        {
            if (i < n - 1 && temp == 0 && s[i] > s[i + 1])
            {
                temp = 1;
                int j;
                for (j = i + 1; j < n; j++)
                {
                    if (s[j] > s[i])
                        break;
                    ans += s[j];
                }
                ans += s[i];
                i = j - 1;
            }
            else
                ans += s[i];
        }
        cout << ans << "\n";
    }
    return 0;
}