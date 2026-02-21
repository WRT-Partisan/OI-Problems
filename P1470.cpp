/*
 * @FilePath: \c++\P1470.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 09:22:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ls, p[205][15], l[205], pi[250005], ans;
bool dp[200005] = {1};
bool book[205][200005];
string st[205], s, kkk;
void kmp(string s, int *p)
{
    p[0] = 0;
    for (int i = 1; s[i]; i++)
    {
        int len = p[i - 1];
        while (len && s[i] != s[len])
            len = p[len - 1];
        p[i] = len + (s[i] == s[len]);
    }
}
signed main()
{
    while (cin >> kkk && kkk != ".")
        st[++n] = kkk, l[n] = kkk.size();
    while (cin >> kkk)
        s += kkk;
    ls = s.size();
    for (int i = 1; i <= n; i++)
    {
        string tmp = st[i] + '#' + s;
        int ltmp = tmp.size();
        kmp(st[i] + '#' + s, pi);
        for (int j = l[i] + 1; j < ltmp; j++)
            if (pi[j] == l[i] && j - l[i] <= ls)
                book[i][j - l[i]] = 1;
    }
    for (int i = 1; i <= ls; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (l[j] <= i && book[j][i] && dp[i - l[j]])
            {
                dp[i] = 1;
                ans = i;
                break;
            }
        }
    }
    cout << ans;
    return 0;
}