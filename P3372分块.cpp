/*
 * @FilePath: \c++\P3372分块.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-26 13:39:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, op, len, l, r, x, a[100005], sum[100005], tag[100005], pos[100005]; // pos为下表对应的块号
// 计算x所在块的左边界
int lt(int x) { return (pos[x] - 1) * len + 1; }
// 计算x所在块的右边界
int rt(int x) { return min(n, pos[x] * len); }
// 单点修改：将第x项加k
void change(int x, int k) { a[x] += k, sum[pos[x]] += k; }
// 初始化分块
void init()
{
    len = sqrt(n); // 块的长度为 sqrt(n)
    for (int i = 1; i <= n; i++)
        pos[i] = (i - 1) / len + 1, sum[pos[i]] += a[i];
}
// 下放懒标记
void pushdown(int x)
{
    for (int i = lt(x); i <= rt(x); i++)
        change(i, tag[pos[x]]); // 暴力修改块中每一项 O(sqrt(n))
    tag[pos[x]] = 0;            // 重置tag
}
// 更新：将x加到[l,r]
void update(int l, int r, int x)
{
    // 如果是在一个块中，那么暴力修改查询区间 O(sqrt(n))
    if (pos[l] == pos[r])
    {
        for (int i = l; i <= r; i++)
            change(i, x);
        return;
    }
    // 如果不在一个块中，那么分成三段：左边界所在段、中间完成块所在的段、右边界所在的段 O(sqrt(n))
    for (int i = l; i <= rt(l); i++) // 修改左边散块
        change(i, x);
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++) // 块处理
        tag[i] += x;
    for (int i = lt(r); i <= r; i++) // 修改右边散块
        change(i, x);
}
// 查询
int ask(int l, int r)
{
    int ans = 0;
    // 如果是在一个块中，那么更新块后，暴力计算查询区间 O(sqrt(n))
    if (pos[l] == pos[r])
    {
        pushdown(l);
        for (int i = l; i <= r; i++)
            ans += a[i];
        return ans;
    }
    // 如果不在一个块中，那么分成三段：左边界所在段、中间完成块所在的段、右边界所在的段 O(sqrt(n))
    pushdown(l);
    pushdown(r);
    for (int i = l; i <= rt(l); i++) // 查询左边散块
        ans += a[i];
    for (int i = pos[l] + 1; i <= pos[r] - 1; i++) // 查询中间整块
        ans += sum[i] + tag[i] * len;
    for (int i = lt(r); i <= r; i++) // 查询右边散块
        ans += a[i];
    return ans;
}
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    init();
    while (m--)
    {
        scanf("%lld%lld%lld", &op, &l, &r);
        if (op == 1)
            scanf("%lld", &x), update(l, r, x);
        else
            printf("%lld\n", ask(l, r));
    }
    return 0;
}