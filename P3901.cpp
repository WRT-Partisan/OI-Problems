/*
 * @FilePath: \c++\P3901.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 13:51:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
// 高端的暴力往往只需要最朴素的方式
struct Node
{
    int l, r, id;
} qr[100005];
int n, q, a[100005], len, res[100005], sum, ans[100005];
// res 为当前区间答案，ans[] 为每一个问题的答案
bool cmp(Node a, Node b)
{
    int ia = (a.l - 1) / len + 1, ib = (b.l - 1) / len + 1;
    return ia < ib || (ia == ib && a.r < b.r);
}
// 加入对应元素并且重算区间信息
void add(int p) { sum += (++res[a[p]] == 2); }
// 去除对应元素并且重算区间信息
void del(int p) { sum -= (--res[a[p]] == 1); }
void mo()
{
    len = sqrt(n);
    sort(qr + 1, qr + q + 1, cmp);
    for (int i = 1, l = 1, r = 0; i <= q; i++)
    {
        while (l > qr[i].l)
            add(--l);
        while (r < qr[i].r)
            add(++r);
        while (r > qr[i].r)
            del(r--);
        while (l < qr[i].l)
            del(l++);
        ans[qr[i].id] = sum == 0;
    }
}
signed main()
{
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= q; i++)
        cin >> qr[i].l >> qr[i].r, qr[i].id = i;
    mo();
    for (int i = 1; i <= q; i++)
        cout << (ans[i] ? "Yes" : "No") << "\n";
    return 0;
}