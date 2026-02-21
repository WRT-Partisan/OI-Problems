/*
 * @FilePath: \c++\CF1131D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-01 18:09:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int v, w;
};
int n, m, dis[20005], cnt[2005], book[2005];
char c;
vector<Node> mp[2005];
queue<int> q;
void spfa(int s)
{
    dis[s] = 1, q.push(s), book[s] = 1, cnt[s]++;
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), book[t] = 0;
        for (auto i : mp[t])
        {
            if (dis[t] > 0 && dis[i.v] < dis[t] + i.w)
            {
                dis[i.v] = dis[t] + i.w;
                if (book[i.v] == 0)
                {
                    q.push(i.v), book[i.v] = 1, cnt[i.v]++;
                    if (cnt[i.v] > n + m + 1)
                        cout << "No", exit(0);
                }
            }
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> c;
            if (c == '<')
                mp[i].push_back({n + j, 1});
            else if (c == '>')
                mp[n + j].push_back({i, 1});
            else
                mp[i].push_back({n + j, 0}), mp[n + j].push_back({i, 0});
        }
    }
    for (int i = 1; i <= n + m; i++)
        mp[0].push_back({i, 0});
    spfa(0), cout << "Yes\n";
    for (int i = 1; i <= n; i++)
        cout << dis[i] << " ";
    cout << "\n";
    for (int i = n + 1; i <= n + m; i++)
        cout << dis[i] << " ";
    return 0;
}
/*
a>b => a-b>=1
a=b => a-b>=0 && b-a>=0
a<B => b-a>=1
*/