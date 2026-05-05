/*
 * @FilePath: \c++\test\test.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 12:35:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 50;
int a[N], ans[N];
vector<int> mp[N];
int lp[N], rp[N], id[N], sz[N], dfn, son[N];
void init(int x, int f)
{
    lp[x] = ++dfn; // 记录 DFS 序
    id[dfn] = x;   // DFS 序上每一个下标对应的节点编号
    sz[x] = 1;     // 子树规模
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        init(i, x);
        sz[x] += sz[i];
        if (sz[i] > sz[son[x]])
            son[x] = i; // 更新重儿子
    }
    rp[x] = dfn; // 记录 DFS 序
}
void add(int x) { /* 数据加入 */ }
void del(int x) { /* 数据删除 */ }
int ask() { /* 查询答案 */ }
void dfs(int x, int f, bool keep)
{
    // 轻
    for (auto i : mp[x])
        if (i != f && i != son[x])
            dfs(i, x, 0); // 求轻儿子
    // 重
    if (son[x] > 0)
        dfs(son[x], x, 1); // 求重儿子
    add(a[x]);
    // 轻
    for (auto i : mp[x])
        if (i != son[x] && i != f) // 轻儿子
            for (int j = lp[i]; j <= rp[i]; j++)
                add(a[id[j]]);
    // 利用 重儿子结果 + 轻儿子 + 本身 维护当前子树
    ans[x] = ask(); // 记录答案
    // 清
    if (!keep) // 清空数据结构
        for (int i = lp[x]; i <= rp[x]; i++)
            del(a[id[i]]);
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    return 0;
}