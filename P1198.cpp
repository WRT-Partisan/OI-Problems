/*
 * @FilePath: \c++\P1198.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-17 15:30:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, x, t, d, a[200005], st[200005][30];
char op;
void update(int x)
{
    st[x][0] = a[x];
    for (int i = 1; x - (1 << i) >= 0; i++)
        st[x][i] = max(st[x][i - 1], st[x - (1 << (i - 1))][i - 1]);
}
int ask(int l, int r)
{
    int x = __lg(r - l + 1);
    return max(st[r][x], st[l + (1 << x) - 1][x]);
}
signed main()
{
    cin >> m >> d;
    while (m--)
    {
        cin >> op >> x;
        if (op == 'A')
            a[++n] = (x + t) % d, update(n);
        else
        {
            if (x == 1)
                cout << a[n] << "\n", t = a[n];
            else
                t = ask(n - x + 1, n), cout << t << "\n";
        }
    }
    return 0;
}