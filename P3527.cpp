/*
 * @FilePath: \c++\P3527.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-18 14:07:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Qry
{
    int x, id;
};
int n, m, k, lt[300005], rt[300005], a[300005], ans[300005];
vector<int> p[300005];
vector<Qry> qr;
struct BIT
{
    int s[300005];
    int query(int x)
    {
        int res = 0;
        for (int i = x; i; i -= i & -i)
            res += s[i];
        return res;
    }
    void add(int x, int u)
    {
        for (int i = x; i <= m + 1; i += i & -i)
            s[i] += u;
        return;
    }
} bit;
void cal(int l, int r, int x)
{
    if (l <= r)
        return bit.add(l, x), bit.add(r + 1, -x);
    return bit.add(l, x), bit.add(m + 1, -x), bit.add(1, x), bit.add(r + 1, -x);
}
void bst(int l, int r, vector<Qry> &q)
{
    if (q.empty())
        return;
    if (l == r)
    {
        for (auto i : q)
            ans[i.id] = l;
        return;
    }
    int mid = (l + r) >> 1;
    for (int i = l; i <= mid; i++)
        cal(lt[i], rt[i], a[i]);
    vector<Qry> ql, qr;
    for (auto i : q)
    {
        int s = 0;
        for (auto j : p[i.id])
        {
            if (s < i.x)
                s += bit.query(j);
            else
                break;
        }
        if (s >= i.x)
            ql.push_back(i);
        else
            qr.push_back(i);
    }
    bst(mid + 1, r, qr);
    for (int i = l; i <= mid; i++)
        cal(lt[i], rt[i], -a[i]);
    bst(l, mid, ql);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> k, p[k].push_back(i);
    for (int i = 1; i <= n; i++)
        cin >> k, qr.push_back({k, i});
    cin >> k;
    for (int i = 1; i <= k; i++)
        cin >> lt[i] >> rt[i] >> a[i];
    bst(1, k + 1, qr);
    for (int i = 1; i <= n; i++)
    {
        if (ans[i] == k + 1)
            cout << "NIE\n";
        else
            cout << ans[i] << "\n";
    }
    return 0;
}