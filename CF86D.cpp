/*
 * @FilePath: \c++\CF86D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-10 13:31:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, id;
} q[200005];
int n, t, a[200005], len, res[1000005], sum, ans[200005];
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && (ia & 1 ? a.r < b.r : a.r > b.r));
}
void add(int p) { sum -= res[a[p]] * res[a[p]] * a[p], res[a[p]]++, sum += res[a[p]] * res[a[p]] * a[p]; }
void del(int p) { sum -= res[a[p]] * res[a[p]] * a[p], res[a[p]]--, sum += res[a[p]] * res[a[p]] * a[p]; }
void mo()
{
    len = n / sqrt(t * 2 / 3) + 1;
    sort(q + 1, q + t + 1, cmp);
    for (int i = 1, l = 1, r = 0; i <= t; i++)
    {
        while (l > q[i].l)
            add(--l);
        while (r < q[i].r)
            add(++r);
        while (r > q[i].r)
            del(r--);
        while (l < q[i].l)
            del(l++);
        ans[q[i].id] = sum;
    }
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> t;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= t; i++)
        cin >> q[i].l >> q[i].r, q[i].id = i;
    mo();
    for (int i = 1; i <= t; i++)
        cout << ans[i] << "\n";
    return 0;
}