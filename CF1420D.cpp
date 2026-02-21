/*
 * @FilePath: \c++\CF1420D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-10 07:43:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int p = 998244353;
struct Node
{
    int l, r;
} a[300005];
int n, k, fac[300005] = {1}, inv[300005] = {1}, ls[600005], cnt, s[600006], ans;
int qp(int a, int b)
{
    int res = 1;
    for (; b; a = (a * a) % p, b >>= 1)
        if (b & 1)
            res = (res * a) % p;
    return res;
}
bool cmp(Node x, Node y) { return x.l == y.l ? x.r < y.r : x.l < y.l; }
int ask(int x)
{
    int res = 0;
    for (; x; x -= x & (-x))
        res += s[x];
    return res;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        fac[i] = fac[i - 1] * i % p, inv[i] = qp(fac[i], p - 2);
    for (int i = 1; i <= n; i++)
        cin >> a[i].l >> a[i].r, ls[i * 2 - 1] = a[i].l, ls[i * 2] = a[i].r;
    sort(ls + 1, ls + n * 2 + 1);
    cnt = unique(ls + 1, ls + n * 2 + 1) - ls - 1;
    sort(a + 1, a + n + 1, cmp);
    for (int i = 1; i <= n; i++)
    {
        a[i].l = lower_bound(ls + 1, ls + cnt + 1, a[i].l) - ls;
        a[i].r = lower_bound(ls + 1, ls + cnt + 1, a[i].r) - ls;
        int num = ask(cnt) - ask(a[i].l - 1);
        for (int i = a[i].r; i; i -= i & (-i))
            s[i]++;
        if (num >= k + 1)
            ans = (ans + fac[num] * inv[num - k + 1] % p * inv[k - 1] % p) % p;
    }
    cout << ans;
    return 0;
}