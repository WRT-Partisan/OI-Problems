/*
 * @FilePath: \c++\ABC408E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-31 19:54:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int v, w, num;
};
int n, m, u, v, w, ans;
vector<Node> mp[200005];
vector<int> edge[35];
bool book[200005], f[200005];
bool bfs()
{
    queue<int> q;
    memset(f, 0, sizeof(f));
    f[1] = 1;
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        for (auto i : mp[t])
        {
            if (book[i.num] || f[i.v])
                continue;
            if (i.v == n)
                return 1;
            q.push(i.v);
            f[i.v] = 1;
        }
    }
    return 0;
}
void init(int w, int num)
{
    int i = 0;
    while (w)
    {
        if (w & 1)
            edge[i].push_back(num);
        w >>= 1;
        i++;
    }
}
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        cin >> u >> v >> w;
        mp[u].push_back({v, w, i});
        mp[v].push_back({u, w, i});
        init(w, i);
    }
    for (int i = 30; i >= 0; i--)
    {
        vector<int> t;
        for (auto j : edge[i])
            if (book[j] == 0)
                t.push_back(j), book[j] = 1;
        if (t.size() == 0)
            continue;
        if (!bfs())
        {
            for (auto j : t)
            {
                book[j] = 0;
                ans |= (1 << i);
            }
        }
    }
    cout << ans;
    return 0;
}