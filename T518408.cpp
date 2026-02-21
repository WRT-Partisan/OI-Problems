/*
 * @FilePath: \c++\T518408.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-03 15:42:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int MOD = 1e9 + 7;
struct Node
{
    int l, r, s;
} tree[400005];
int n, val[100005], t[100005], sum[100005];
int qpow(int a, int b)
{
    int ans = 1;
    while (b)
    {
        if (b & 1)
            ans *= a, ans %= MOD;
        a *= a, a %= MOD;
        b >>= 1;
    }
    return ans;
}
int get(int a) { return qpow(a, MOD - 2); }
inline bool in(int x, int l, int r) { return tree[x].l >= l && tree[x].r <= r; }
inline bool out(int x, int l, int r) { return tree[x].r < l || tree[x].l > r; }
void pushup(int x)
{
    if (tree[x].l == tree[x].r)
        return;
    tree[x].s = max(tree[x << 1].s, tree[x << 1 | 1].s);
}
void build(int x, int l, int r)
{
    tree[x].l = l;
    tree[x].r = r;
    if (l == r)
    {
        tree[x].s = val[l];
        return;
    }
    int mid = (l + r) / 2;
    build(x << 1, l, mid);
    build(x << 1 | 1, mid + 1, r);
    pushup(x);
}
int ask(int x, int l, int r)
{
    if (out(x, l, r))
        return 0;
    if (in(x, l, r))
        return tree[x].s;
    return max(ask(x << 1, l, r), ask(x << 1 | 1, l, r));
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &val[i]);
    build(1, 1, n);
    for (int l = 1; l <= n; l++)
    {
        for (int r = l; r <= n; r++)
        {
            int num = ask(1, l, r);
            t[num]++;
            sum[num] += r - l + 1;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        int ans = sum[i];
        ans = (ans * get(t[i])) % MOD;
        printf("%lld\n", ans);
    }

    return 0;
}