/*
 * @FilePath: \c++\CF833B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-08 16:03:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int l, r, s;
    set<int> st;
} tree[140005];
int n, k, a[35005], s[35005], p[35005], dp[35005][55];
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].l > r || tree[x].r < l; }
inline void pushup(int x) { tree[x].s = max(tree[x << 1].s, tree[x << 1 | 1].s); }
inline void build(int x, int l, int r, int u)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].s = dp[u][l - 1];
        return;
    }
    int mid = (l + r) >> 1;
    build(x << 1, l, mid, u);
    build(x << 1 | 1, mid + 1, r, u);
    pushup(x);
}
signed main()
{
    scanf("%lld%lld", &n, &k);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i]), s[i] = p[a[i]] + 1, p[a[i]] = i;
    // dp[i][j]: 前 i 个数分成 j 段的最大总价值
    // dp[i][j]=max(dp[k][j-1]+val(k+1,i)) k:1->i-1
    for (int i = 1; i <= k; i++)
    {
        memset(tree, 0, sizeof(tree));
    }
    return 0;
}