/*
 * @FilePath: \c++\CF845G.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-04 16:18:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, u, v, w, book[100005], s[100005];
vector<Node> mp[100005];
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
    int cal_min(int w)
    {
        for (auto i : basis)
            w = min(w, w ^ i);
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
    dfs(1, 0), cout << bs.cal_min(s[n]);
    return 0;
}