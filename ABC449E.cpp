/*
 * @FilePath: \c++\ABC449E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 19:26:15
 */
#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;
#define int long long
struct Que
{
    int x, id;
    bool operator<(const Que &a) const { return this->x < a.x || (this->x == a.x && this->id < a.id); }
} qr[500005];
struct Node
{
    int num, cnt; // num: 原序列中的数, cnt: 该数在原序列中出现的次数
    bool operator<(const Node &a) const { return this->cnt < a.cnt || (this->cnt == a.cnt && this->num < a.num); }
} b[500005];
// mx: 前两部分数的个数, hx: 前两部分的行数, hn: 当前在第几行
int n, m, a[500005], mx, hx, hn = 1, q, s[500005], ans[500005];
// pb: 每一行需要往数集中加入哪些数
vector<int> pb[500005];
// tr: 平衡树
tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> tr;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        b[i].num = i;
    for (int i = 1; i <= n; i++)
        cin >> a[i], b[a[i]].cnt++;
    // 按照每个数出现的次数排序，得到 mx 和 hx
    sort(b + 1, b + m + 1), mx = b[m].cnt * m, hx = b[m].cnt;
    // 维护 s 并顺便维护 pb
    for (int i = 1; i <= m; i++)
        s[b[i].cnt + 1]++, pb[b[i].cnt + 1].push_back(b[i].num);
    // 第一次前缀和
    for (int i = 1; i <= hx; i++)
        s[i] += s[i - 1];
    // 第二次前缀和
    for (int i = 1; i <= hx; i++)
        s[i] += s[i - 1];
    // 离线询问
    cin >> q;
    for (int i = 1; i <= q; i++)
        cin >> qr[i].x, qr[i].id = i;
    sort(qr + 1, qr + q + 1);
    for (int i = 1; i <= q; i++)
    {
        if (qr[i].x <= n) // 第一部分
            ans[qr[i].id] = a[qr[i].x];
        else if (qr[i].x <= mx) // 第二部分
        {
            qr[i].x -= n;
            // 二分确定所求的 x 在哪一行
            int h = lower_bound(s + 1, s + hx + 1, qr[i].x) - s;
            qr[i].x -= s[h - 1];
            // 如果当前 x 所在的行在 hn 的下面，则让 hn 推进到当前行，并将新出现的需要铺平的数加入平衡树中
            for (; hn <= h; hn++)
                for (auto j : pb[hn])
                    tr.insert(j);
            // 找出 x 位置对应的数
            ans[qr[i].id] = *tr.find_by_order(qr[i].x - 1);
        }
        else // 第三部分
            qr[i].x -= mx, ans[qr[i].id] = (qr[i].x - 1) % m + 1;
    }
    for (int i = 1; i <= q; i++)
        cout << ans[i] << "\n";
    return 0;
}