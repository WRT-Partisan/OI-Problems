/*
 * @FilePath: \c++\P7114.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-18 14:05:16
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-18 17:09:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
const int P = 131;
int t, ans, sl[1050000], sr[1050000], sum[1050000][30];
ull hs[1050000], p[1050000];
string s;
unordered_map<char, int> mp;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        ans = 0;
        memset(sl, 0, sizeof(sl));
        memset(sr, 0, sizeof(sr));
        mp.clear();
        cin >> s;
        mp[s[0]]++;
        sl[0] = 1;
        for (int i = 1; i < s.size(); i++)
        {
            mp[s[i]]++;
            if (mp[s[i]] % 2)
                sl[i] = sl[i - 1] + 1;
            else
                sl[i] = sl[i - 1] - 1;
        }
        mp.clear();
        for (int i = s.size() - 1; i >= 0; i--)
        {
            mp[s[i]]++;
            if (mp[s[i]] % 2)
                sr[i] = sr[i + 1] + 1;
            else
                sr[i] = sr[i + 1] - 1;
        }
        for (int i = 1; i < s.size(); i++)
        {
            for (int j = 0; j <= 26; j++)
            {
                sum[i][j] = sum[i - 1][j];
                if (sl[i - 1] <= j)
                    sum[i][j]++;
            }
        }
        hs[0] = s[0];
        p[0] = 1;
        for (int i = 1; i < s.size(); i++)
        {
            hs[i] = hs[i - 1] * P + s[i];
            p[i] = p[i - 1] * P;
        }
        for (int ab = 2; ab < s.size(); ab++) // ab.size
        {
            for (int i = 1; ab * i < s.size() && hs[ab - 1] == hs[ab * i - 1] - hs[ab * (i - 1) - 1] * p[ab]; i++) // i
            {
                ans += sum[ab - 1][sr[ab * i]];
            }
        }
        printf("%lld\n", ans);
    }

    return 0;
}