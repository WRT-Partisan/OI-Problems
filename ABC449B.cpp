/*
 * @FilePath: \c++\ABC449B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 19:25:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, q, op, x, ans, book[105][105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> q;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            book[i][j] = 1;
    while (q--)
    {
        cin >> op >> x, ans = 0;
        if (op == 1)
        {
            for (int i = n; i > 0; i--)
            {
                bool tmp = 0;
                for (int j = 1; j <= m; j++)
                    if (book[i][j])
                        ans++, book[i][j] = 0, tmp = 1;
                if (tmp)
                    x--;
                if (!x)
                    break;
            }
        }
        else if (op == 2)
        {
            for (int i = m; i > 0; i--)
            {
                bool tmp = 0;
                for (int j = 1; j <= n; j++)
                    if (book[j][i])
                        ans++, book[j][i] = 0, tmp = 1;
                if (tmp)
                    x--;
                if (!x)
                    break;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}