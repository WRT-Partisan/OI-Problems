/*
 * @FilePath: \c++\CF1005F.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-23 13:34:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, id;
};
int n, m, k, u, v, d[200005], b[200005], s = 1, cnt;
vector<Node> mp[200005];
queue<int> q;
vector<int> res[200005];
bool check()
{
    for (int i = 2; i <= n; i++)
    {
        if (s * (int)res[i].size() > k)
            return 0;
        else
            s *= (int)res[i].size();
    }
    return 1;
}
void output(int x)
{
    if (x > n)
    {
        for (int i = 1; i <= m; i++)
            cout << b[i];
        cout << "\n", cnt++;
        if (cnt >= k)
            exit(0);
        return;
    }
    for (auto i : res[x])
        b[i] = 1, output(x + 1), b[i] = 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= m; i++)
        cin >> u >> v, mp[u].push_back({v, i}), mp[v].push_back({u, i});
    memset(d, 0x3f, sizeof(d)), d[1] = 0, q.push(1);
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        if (b[t])
            continue;
        b[t] = 1;
        for (auto i : mp[t])
            if (d[i.v] >= d[t] + 1)
                d[i.v] = d[t] + 1, q.push(i.v), res[i.v].push_back(i.id);
    }
    memset(b, 0, sizeof(b));
    cout << (check() ? s : k) << "\n";
    output(2);
    return 0;
}