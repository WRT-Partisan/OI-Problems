/*
 * @FilePath: \c++\CF2162B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 22:38:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, ans[15], cnt;
string s;
bool check1()
{
    bool tmp = 0;
    for (int i = 1; i <= n; i++)
    {
        if (ans[i])
        {
            if (tmp == 1 && s[i - 1] == '0')
                return 0;
            if (s[i - 1] == '1')
                tmp = 1;
        }
    }
    return 1;
}
bool check2()
{
    string t = "", tt;
    for (int i = 1; i <= n; i++)
        if (!ans[i])
            t += s[i - 1];
    tt = t;
    reverse(tt.begin(), tt.end());
    return tt == t;
}
bool dfs(int x)
{
    if (x > n)
        return check1() && check2();
    ans[x] = 0;
    if (dfs(x + 1))
        return 1;
    ans[x] = 1;
    return dfs(x + 1);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        memset(ans, 0, sizeof(ans));
        cnt = 0;
        cin >> n >> s;
        string t = s;
        reverse(t.begin(), t.end());
        if (s == t)
        {
            cout << "0\n\n";
            continue;
        }
        if (dfs(1))
        {
            for (int i = 1; i <= n; i++)
                cnt += ans[i];
            cout << cnt << "\n";
            for (int i = 1; i <= n; i++)
                if (ans[i])
                    cout << i << " ";
            cout << "\n";
        }
        else
            cout << "-1\n";
    }
    return 0;
}