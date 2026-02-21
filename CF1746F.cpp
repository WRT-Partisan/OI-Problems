/*
 * @FilePath: \c++\CF1746F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-22 16:15:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
mt19937 rnd(time(0));
int n, q, a[300005], b[300005], s[300005], op[300005], l[300005], r[300005], x[300005], num[600005], cnt, ans[300005], rd[600005];
map<int, int> mp;
int lowbit(int x) { return x & -x; }
void update(int p, int u)
{
    while (p <= n)
        s[p] += u, p += lowbit(p);
}
int ask(int p)
{
    int res = 0;
    while (p)
        res += s[p], p -= lowbit(p);
    return res;
}
int qr(int l, int r) { return ask(r) - ask(l - 1); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i], num[++cnt] = a[i];
    for (int i = 1; i <= q; i++)
    {
        cin >> op[i] >> l[i] >> r[i], ans[i] = 1;
        if (op[i] == 2)
            cin >> x[i];
        else
            num[++cnt] = r[i];
    }
    sort(num + 1, num + cnt + 1);
    cnt = unique(num + 1, num + cnt + 1) - num - 1;
    for (int i = 1; i <= n; i++)
        a[i] = lower_bound(num + 1, num + cnt + 1, a[i]) - num;
    for (int i = 1; i <= q; i++)
        if (op[i] == 1)
            r[i] = lower_bound(num + 1, num + cnt + 1, r[i]) - num;
    for (int i = 1; i <= 30; i++)
    {
        memset(s, 0, sizeof(s)), memcpy(b, a, sizeof(b));
        for (int j = 1; j <= cnt; j++)
            rd[j] = rnd();
        for (int j = 1; j <= n; j++)
            update(j, rd[b[j]]);
        for (int j = 1; j <= q; j++)
        {
            if (op[j] == 1)
                update(l[j], rd[r[j]] - rd[b[l[j]]]), b[l[j]] = r[j];
            else
            {
                if (ans[j])
                {
                    if ((r[j] - l[j] + 1) % x[j])
                        ans[j] = 0;
                    else if (qr(l[j], r[j]) % x[j])
                        ans[j] = 0;
                }
            }
        }
    }
    for (int i = 1; i <= q; i++)
        cout << (op[i] == 2 ? (ans[i] ? "YES\n" : "NO\n") : "");
    return 0;
}