/*
 * @FilePath: \c++\CF1514D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-09 16:23:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, id;
} qr[300005];
int n, q, a[300005], ans[300005];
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