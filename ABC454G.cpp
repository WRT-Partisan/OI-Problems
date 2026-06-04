/*
 * @FilePath: \c++\ABC454G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 15:54:31
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244353;
int n, seed, M, F, Q[2500005], D[2500005], c[2500005], sum[2500005], mx, vt, ot;
pair<int, int> ans[2500005];
vector<int> mp[2500005];
int lp[2500005], rp[2500005], id[2500005], sz[2500005], dfn, son[2500005];
void init(int x, int f)
{
    lp[x] = ++dfn;
    id[dfn] = x;
    sz[x] = 1;
    for (auto i : mp[x])
    {
        if (i == f)
            continue;
        init(i, x);
        sz[x] += sz[i];
        if (sz[i] > sz[son[x]])
            son[x] = i;
    }
    rp[x] = dfn;
}
void add(int x)
{
    sum[x]++;
    if (sum[x] > mx)
        mx = sum[x], vt = 1;
    else if (sum[x] == mx)
        vt++;
}
void del(int x) { sum[x] = 0; }
pair<int, int> ask() { return {mx, vt}; }
void dfs(int x, int f, bool keep)
{
    for (auto i : mp[x])
        if (i != f && i != son[x])
            dfs(i, x, 0);
    if (son[x] > 0)
        dfs(son[x], x, 1);
    add(c[x]);
    for (auto i : mp[x])
        if (i != son[x] && i != f)
            for (int j = lp[i]; j <= rp[i]; j++)
                add(c[id[j]]);
    ans[x] = ask();
    if (!keep)
    {
        mx = vt = 0;
        for (int i = lp[x]; i <= rp[x]; i++)
            del(c[id[i]]);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> seed >> M >> F;
    for (int i = 2; i <= M; i++)
        cin >> Q[i];
    for (int i = 1; i <= M; i++)
        cin >> D[i];
    for (int i = 2; i <= n; i++)
    {
        int P = 0;
        if (i <= M)
            P = Q[i];
        else
            P = seed % (i - 1) + 1, seed = (seed * 1103515245 + 12345) % (1ll << 31);
        mp[i].push_back(P), mp[P].push_back(i);
    }
    for (int i = 1; i <= n; i++)
    {
        if (i <= M)
            c[i] = D[i];
        else
            c[i] = seed % F + 1, seed = (seed * 1103515245 + 12345) % (1ll << 31);
        ;
    }
    init(1, 0), dfs(1, 0, 0);
    for (int i = 1; i <= n; i++)
        ot = (ot + (ans[i].first ^ i) * (ans[i].second ^ i) % MOD) % MOD;
    cout << ot;
    return 0;
}