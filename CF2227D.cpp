/*
 * @FilePath: \c++\CF2227D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-30 22:33:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = -1e18, DOT = -1e5;
struct Que
{
    int l, r;
} q[500005];
int t, n, nt, a[500005], s[500005], cnt, tot, r[500005], len, ans, b[500005];
set<int> st;
void manacher(int *ra)
{
    s[0] = INF, s[1] = DOT, cnt = 1;
    for (int i = 1; i <= n; i++)
        s[++cnt] = a[i], s[++cnt] = DOT;
    s[++cnt] = INF + 1;
    for (int i = 1, l = 0, r = -1; i <= cnt; i++)
    {
        int len = (i > r) ? 1 : min(ra[l + r - i], r - i + 1);
        while (s[i - len] == s[i + len])
            len++;
        ra[i] = --len;
        if (i + len > r)
            l = i - len, r = i + len;
    }
}
bool cmp(Que a, Que b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void add(int p)
{
    if (b[a[p]]++ == 0)
        st.erase(a[p]);
}
void del(int p)
{
    if (--b[a[p]] == 0)
        st.insert(a[p]);
}
void mo()
{
    len = sqrt(n);
    sort(q + 1, q + tot + 1, cmp);
    for (int i = 1, l = 1, r = 0; i <= tot; i++)
    {
        while (l > q[i].l)
            add(--l);
        while (r < q[i].r)
            add(++r);
        while (r > q[i].r)
            del(r--);
        while (l < q[i].l)
            del(l++);
        ans = max(ans, st.empty() ? nt : *st.begin());
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, nt = n, st.clear(), n *= 2;
        for (int i = 0; i < nt; i++)
            st.insert(i), b[i] = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        manacher(r);
        for (int i = 1; i < cnt; i++)
        {
            if (r[i] == 0)
                continue;
            int lt = (i - r[i] + 1) / 2, rt = (i + r[i]) / 2;
            if (lt <= rt && lt >= 1 && rt <= n)
                q[++tot] = {lt, rt};
        }
        mo();
        cout << ans << "\n";
        for (int i = 1; i <= cnt; i++)
            s[i] = r[i] = 0;
        cnt = tot = len = ans = 0;
    }
    return 0;
}