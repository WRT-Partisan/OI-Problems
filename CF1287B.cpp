/*
 * @FilePath: \c++\CF1287B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 14:30:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, ans;
string s[1505];
map<string, int> mp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> s[i];
    for (int l = 1; l <= n; l++)
    {
        for (int r = l + 1; r <= n; r++)
        {
            string st = "";
            for (int i = 0; i < k; i++)
            {
                if (s[l][i] == s[r][i])
                    st += s[l][i];
                else if (s[l][i] != 'S' && s[r][i] != 'S')
                    st += 'S';
                else if (s[l][i] != 'E' && s[r][i] != 'E')
                    st += 'E';
                else if (s[l][i] != 'T' && s[r][i] != 'T')
                    st += 'T';
            }
            ans += mp[st];
        }
        mp[s[l]]++;
    }
    cout << ans;
    return 0;
}