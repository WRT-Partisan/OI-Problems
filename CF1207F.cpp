/*
 * @FilePath: \c++\CF1207F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-11 16:13:27
 */
#include <bits/stdc++.h>
using namespace std;
int q, op, x, y, a[500005], ans[1005][1005], blk = 700;
void change(int x, int u)
{
    a[x] += u;
    for (int i = 1; i <= blk; i++)
        ans[i][x % i] += u;
}
int ask(int x, int y)
{
    if (x <= blk)
        return ans[x][y];
    int res = 0;
    for (int i = y; i <= 500000; i += x)
        res += a[i];
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> q;
    while (q--)
    {
        cin >> op >> x >> y;
        if (op == 1)
            change(x, y);
        else
            cout << ask(x, y) << "\n";
    }
    return 0;
}