/*
 * @FilePath: \c++\P1828.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-11 09:38:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int v, w;
};
int n, p, c, num[805], u, v, w, d[805], sum, ans = INF;
vector<Node> mp[805];
queue<int> q;
bool book[805];
void SPFA(int s)
{
    memset(book, 0, sizeof(book));
    memset(d, 0x3f, sizeof(d));
    q.push(s);
    book[s] = 1;
    d[s] = 0;
    while (!q.empty())
    {
        int t = q.front();
        q.pop();
        book[t] = 0;
        for (auto i : mp[t])
        {
            if (d[t] < INF && d[i.v] > d[t] + i.w)
            {
                d[i.v] = d[t] + i.w;
                if (book[i.v] == 0)
                    book[i.v] = 1, q.push(i.v);
            }
        }
    }
}
signed main()
{
    cin >> p >> n >> c;
    for (int i = 1; i <= p; i++)
        cin >> u, num[u]++;
    for (int i = 1; i <= c; i++)
        cin >> u >> v >> w, mp[u].push_back({v, w}), mp[v].push_back({u, w});
    for (int i = 1; i <= n; i++)
    {
        sum = 0;
        if (mp[i].size())
        {
            SPFA(i);
            for (int j = 1; j <= n; j++)
                sum += 1ll * d[j] * num[j];
            ans = min(ans, sum);
        }
    }
    cout << ans;
    return 0;
}