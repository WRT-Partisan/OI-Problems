/*
 * @FilePath: \c++\T803117.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-11 16:19:05
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l + r) >> 1)
int n, q, a[300005], x, y, aa[105][105], ans, ls[300005], s[300005], tmp;
string op;
char c;
struct ST
{
    int s[1200005];
    inline void pushup(int x) { s[x] = s[x << 1] && s[x << 1 | 1]; }
    void build(int x, int l, int r)
    {
        if (l == r)
            return s[x] = a[l], void();
        build(x << 1, l, mid);
        build(x << 1 | 1, mid + 1, r);
        return pushup(x);
    }
    int ask(int x, int l, int r, int ql, int qr)
    {
        if (ql <= l && r <= qr)
            return s[x];
        int res = 1;
        if (ql <= mid)
            res = res && ask(x << 1, l, mid, ql, qr);
        if (mid < qr)
            res = res && ask(x << 1 | 1, mid + 1, r, ql, qr);
        return res;
    }
} tree;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> c, a[i] = c - '0';
    if (n <= 100 && q <= 100)
    {
        for (int i = 1; i <= n; i++)
            aa[0][i] = a[i];
        for (int i = 1; i <= q; i++)
        {
            for (int j = 1; j <= n; j++)
                aa[i][j] = aa[i - 1][j];
            cin >> op >> x;
            if (op[0] == 't')
                aa[i][x] = 1 - aa[i][x];
            else
            {
                cin >> y, y--, ans = 0;
                for (int j = 0; j < i; j++)
                {
                    int tmp = 1;
                    for (int k = x; k <= y; k++)
                    {
                        if (aa[j][k] == 0)
                        {
                            tmp = 0;
                            break;
                        }
                    }
                    ans += tmp;
                }
                cout << ans << "\n";
            }
        }
        return 0;
    }
    for (int i = 1; i <= q; i++)
    {
        cin >> op >> x;
        if (op[0] == 't')
        {
            if (a[x] == 0)
                a[x] = 1, ls[x] = i;
            else
                a[x] = 0, s[x] += i - ls[x], ls[x] = i;
        }
        else
        {
            cin >> y;
            if (y == x + 1)
                cout << s[x] + a[x] * (i - ls[x]) << "\n";
            else
            {
                if (tmp == 0)
                    tree.build(1, 1, n), tmp = 1;
                cout << tree.ask(1, 1, n, x, y - 1) << "\n";
            }
        }
    }
    return 0;
}