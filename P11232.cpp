/*
 * @FilePath: \c++\P11232.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-03 17:07:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Car
{
    int d, v, a, l, r;
} c[100005];
struct Node
{
    int l, r;
} s[100005];
bool book[100005];
int t, n, m, l, v, p[100005], nt, ans, mr, rt;
bool cmp(Node a, Node b) { return a.l == b.l ? a.r > b.r : a.l < b.l; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        nt = ans = rt = 0, mr = 1e15;
        memset(book, 0, sizeof(book));
        memset(s, 0, sizeof(s));
        cin >> n >> m >> l >> v;
        for (int i = 1; i <= n; i++)
        {
            cin >> c[i].d >> c[i].v >> c[i].a;
            if (c[i].a == 0)
            {
                if (c[i].v > v)
                    c[i].l = c[i].d, c[i].r = l;
                else
                    c[i].l = c[i].r = l + 1;
            }
            else if (c[i].a > 0)
            {
                if (c[i].v > v)
                    c[i].l = c[i].d, c[i].r = l;
                else
                {
                    c[i].l = c[i].d + (v * v - c[i].v * c[i].v) / (c[i].a * 2) + 1;
                    if (c[i].l > l)
                        c[i].l = c[i].r = l + 1;
                    else
                        c[i].r = l;
                }
            }
            else if (c[i].a < 0)
            {
                if (c[i].v <= v)
                    c[i].l = c[i].r = l + 1;
                else
                    c[i].l = c[i].d, c[i].r = min(c[i].d + (c[i].v * c[i].v - v * v - 1) / (-c[i].a * 2), l);
            }
        }
        for (int i = 1; i <= m; i++)
            cin >> p[i];
        sort(p + 1, p + m + 1);
        for (int i = 1; i <= n; i++)
        {
            int lt = lower_bound(p + 1, p + m + 1, c[i].l) - p;
            int rt = upper_bound(p + 1, p + m + 1, c[i].r) - p - 1;
            if (lt <= rt)
                s[++nt] = {lt, rt};
        }
        sort(s + 1, s + nt + 1, cmp);
        for (int i = nt; i > 0; i--)
        {
            if (mr <= s[i].r)
                book[i] = 1;
            else
                mr = s[i].r;
        }
        for (int i = 1; i <= nt; i++)
        {
            if (book[i])
                continue;
            if (rt < s[i].l)
                ans++, rt = s[i].r;
        }
        cout << nt << " " << m - ans << "\n";
    }
    return 0;
}