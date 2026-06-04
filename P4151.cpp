/*
 * @FilePath: \c++\P4151.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-04 21:39:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, u, v, w, book[50005], s[50005];
vector<Node> mp[50005];
struct Basis
{
    vector<int> basis;
    void add(int w)
    {
        for (auto i : basis)
            w = min(w, w ^ i);
        for (auto &i : basis)
            i = min(i, i ^ w);
        if (w > 0)
            basis.push_back(w);
    }
    int cal_max(int w)
    {
        for (auto i : basis)
            w = max(w, w ^ i);
        return w;
    }
} bs;
void dfs(int x, int f)
{
    book[x] = 1;
    for (auto i : mp[x])
    {
        if (i.v == f)
            continue;
        if (book[i.v])
            bs.add(s[i.v] ^ s[x] ^ i.w);
        else
            s[i.v] = s[x] ^ i.w, dfs(i.v, x);
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    dfs(1, 0), cout << bs.cal_max(s[n]);
    return 0;
}