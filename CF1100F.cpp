/*
 * @FilePath: \c++\CF1100F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-04 16:48:54
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int M = 64;
struct Qry
{
    int l, id;
};
int n, q, c[500005], l, r, ans[500005];
vector<Qry> qr[500005];
struct Basis
{
    int w[70], p[70] /* 最晚加入时间（下标） */, l = 63;
    void init()
    {
        for (int i = 0; i <= l; i++)
            w[i] = p[i] = 0;
    }
    void add(int id, int x)
    {
        for (int i = l; i >= 0; i--)
        {
            if ((x & (1ll << i)) == 0)
                continue;
            if (w[i] == 0)
            {
                w[i] = x, p[i] = id;
                return;
            }
            else if (p[i] < id)                           // 可替换
                swap(p[i], id), swap(w[i], x), x ^= w[i]; // 注意：替换出的值要继续向后考虑，因为它有可能替换出其他更早加入的元素。
            else
                x ^= w[i];
        }
    }
    int cal_max(int lt)
    {
        int res = 0;
        for (int i = l; i >= 0; i--)
            if (w[i] && p[i] >= lt) // 只有在 [l,r] 中才生效
                res = max(res, res ^ w[i]);
        return res;
    }
} bs;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    cin >> q;
    for (int i = 1; i <= q; i++)
        cin >> l >> r, qr[r].push_back({l, i});
    for (int i = 1; i <= n; i++)
    {
        bs.add(i, c[i]);
        for (auto j : qr[i])
            ans[j.id] = bs.cal_max(j.l);
    }
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}