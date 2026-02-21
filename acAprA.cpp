/*
 * @FilePath: \c++\acAprA.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-19 19:07:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 998244353;
int n, m, mp[505][505], ans = 1, book[5], sum;
char c;
signed main()
{
    freopen("color.in", "r", stdin);
    freopen("color.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> c;
            if (c == 'B')
                mp[i][j] = 2;
            else if (c == 'R')
                mp[i][j] = 1;
            else if (c == '?')
                mp[i][j] = 0;
        }
    }
    for (int s = 2; s <= n + m; s++)
    {
        memset(book, 0, sizeof(book));
        sum = 0;
        for (int i = 1, j = s - i; i <= n; i++, j = s - i)
            book[mp[i][j]]++, sum++;
        if (book[1] > 0 && book[2] > 0)
        {
            cout << 0;
            return 0;
        }
        if (book[0] == sum)
            ans *= 2, ans %= MOD;
    }
    cout << ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}