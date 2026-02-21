/*
 * @FilePath: \c++\ABC250E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 15:02:35
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
mt19937_64 rnd(time(0));
int n, x, y, q, ha[200005], hb[200005];
unordered_map<int, int> wa, wb;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        if (!wa.count(x))
            wa[x] = rnd(), ha[i] = ha[i - 1] ^ wa[x];
        else
            ha[i] = ha[i - 1];
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        if (!wa.count(x) && !wb.count(x))
            wb[x] = rnd(), hb[i] = hb[i - 1] ^ wb[x];
        else if (!wb.count(x))
            wb[x] = wa[x], hb[i] = hb[i - 1] ^ wb[x];
        else
            hb[i] = hb[i - 1];
    }
    cin >> q;
    while (q--)
        cin >> x >> y, cout << (ha[x] == hb[y] ? "Yes\n" : "No\n");
    return 0;
}