/*
 * @FilePath: \c++\P9060.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-09 17:04:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, id;
} qr[100005];
int n, q, a[100005], len, ans[100005];
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    if (ia == ib)
        return ia & 1 ? a.r < b.r : a.r > b.l;
    return ia < ib;
}
void mo()
{
    len = sqrt(n);
    sort(qr + 1, qr + q + 1, cmp);
    for (int i = 1, l = 1, r = 0; i <= q; i++)
    {
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= q; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    return 0;
}