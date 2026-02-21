/*
 * @FilePath: \c++\T681127.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 19:24:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, mp[100005][15], lst;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> s;
        for (int j = 0; j < s.size(); j++)
        {
            if (s[j] == '.')
                mp[i][j + 1] = 0;
            else if (s[j] == '-')
                mp[i][j + 1] = -1;
            else
                mp[i][j + 1] = s[j] - 'A' + 1;
        }
    }
    for (int j = 1; j <= m; j++)
    {
        lst = n;
        for (int i = n; i >= 1; i--)
        {
            if (mp[i][j] > 0)
                swap(mp[i][j], mp[lst][j]), lst--;
            else if (mp[i][j] < 0)
                lst = i - 1;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (mp[i][j] == -1)
                cout << "-";
            else if (mp[i][j] == 0)
                cout << ".";
            else
                cout << (char)(mp[i][j] + 'A' - 1);
        }
        cout << "\n";
    }
    return 0;
}