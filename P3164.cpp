/*
 * @FilePath: \c++\P3164.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-05 15:02:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 2005;
int n, m;
bitset<N> a[N];
int p(int x, int y) { return (x - 1) * m + y; }
void g(int id, int x, int y)
{
    if (x > 0 && x <= n && y > 0 && y <= m)
        a[id][(x - 1) * m + y] = a[(x - 1) * m + y][id] = 1;
}
int gauss(int n, int m)
{
    int tp = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = tp; j <= m; j++)
        {
            if (a[j][i])
            {
                swap(a[tp], a[j]);
                break;
            }
        }
        if (!a[tp][i])
            for (int j = 1; j <= m; j++)
                if (a[j][i])
                    a[j][i] = a[j][i] ^ 1, a[j][n + 1] = a[j][n + 1] ^ 1;
        for (int j = 1; j <= m; j++)
            if (j != tp && a[j][i])
                a[j] ^= a[tp];
        tp++;
    }
    for (int i = tp; i <= m; i++)
        if (a[i][n + 1])
            return 0;
    return tp <= n ? 2 : 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            g(p(i, j), i, j), g(p(i, j), i + 1, j), g(p(i, j), i - 1, j), g(p(i, j), i, j + 1), g(p(i, j), i, j - 1);
    gauss(n * m, n * m);
    for (int i = 1, id = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++, id++)
        {
            if (a[id][id])
                cout << a[id][n * m + 1] << " ";
            else
                cout << "1 ";
        }
        cout << "\n";
    }
    return 0;
}