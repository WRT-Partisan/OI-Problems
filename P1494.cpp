/*
 * @FilePath: \c++\P1494.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 15:06:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, id;
} qr[50005];
struct Ans
{
    int fz, fm;
} ans[50005];
int n, m, a[50005], res[50005], sum, len;
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
void add(int p) { sum += res[a[p]], res[a[p]]++; }
void del(int p) { res[a[p]]--, sum -= res[a[p]]; }
void mo()
{
    len = sqrt(n);
    sort(qr + 1, qr + m + 1, cmp);
    for (int i = 1, l = 1, r = 0; i <= m; i++)
    {
        while (l > qr[i].l)
            add(--l);
        while (r < qr[i].r)
            add(++r);
        while (r > qr[i].r)
            del(r--);
        while (l < qr[i].l)
            del(l++);
        if (l == r)
            ans[qr[i].id] = {0, 1};
        else
            ans[qr[i].id] = {sum, (r - l + 1) * (r - l) / 2};
    }
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= m; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    mo();
    for (int i = 1; i <= m; i++)
    {
        if (ans[i].fz == 0)
            cout << "0/1\n";
        else
        {
            int gcd = __gcd(ans[i].fz, ans[i].fm);
            ans[i].fz /= gcd, ans[i].fm /= gcd;
            cout << ans[i].fz << "/" << ans[i].fm << "\n";
        }
    }
    return 0;
}