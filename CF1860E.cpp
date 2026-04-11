/*
 * @FilePath: \c++\CF1860E.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-26 16:55:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Edge
{
    int v, w;
};
string s;
int n, m, st, tl, d[680][60005], ans;
bool book[60005];
vector<Edge> mp[60005];
deque<int> q;
void bfs01(int s)
{
    q.push_back(n + s), d[s][n + s] = 0;
    while (!q.empty())
    {
        int t = q.front();
        q.pop_front();
        for (auto i : mp[t])
        {
            if (d[s][i.v] > d[s][t] + i.w)
            {
                d[s][i.v] = d[s][t] + i.w;
                if (i.w)
                    q.push_back(i.v);
                else
                    q.push_front(i.v);
            }
        }
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s >> m, n = s.size();
    for (int i = 1; i < n - 1; i++)
        mp[i].push_back({i + 1, 1}), mp[i + 1].push_back({i, 1});
    for (int i = 1; i < n; i++)
    {
        int num = n + (s[i - 1] - 'a') * 26 + s[i] - 'a';
        mp[i].push_back({num, 1});
        mp[num].push_back({i, 0});
    }
    memset(d, 0x3f, sizeof(d));
    for (int i = 0; i < 676; i++)
        bfs01(i);
    while (m--)
    {
        cin >> st >> tl, ans = abs(st - tl);
        for (int i = 0; i < 676; i++)
            ans = min(ans, d[i][st] + d[i][tl] + 1);
        cout << ans << "\n";
    }
    return 0;
}