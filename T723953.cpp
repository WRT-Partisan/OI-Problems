/*
 * @FilePath: \c++\T723953.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-24 14:52:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int x, step;
};
int t, n, a[2005], b[2005], d[2005][4], cnt;
vector<int> mp[2005];
queue<Node> q;
bool check(int x)
{
    int num = sqrt(x);
    return num * num == x;
}
int bfs(int s, int e)
{
    while (!q.empty())
        q.pop();
    d[s][0] = 0, q.push({s, 0});
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        if (t.x == e && t.step == 3)
            return d[t.x][t.step] - 1;
        for (auto i : mp[t.x])
        {
            if (d[i][min(3ll, t.step + 1)] > d[t.x][t.step] + 1)
            {
                d[i][min(3ll, t.step + 1)] = d[t.x][t.step] + 1, q.push({i, min(3ll, t.step + 1)});
            }
        }
    }
    return -1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n, cnt = 0;
        for (int i = 0; i <= n + 1; i++)
            mp[i].clear(), d[i][0] = d[i][1] = d[i][2] = d[i][3] = INF;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i] >> b[i];
            if (check(a[i]))
                mp[0].push_back(i);
            if (check(b[i]))
                mp[i].push_back(n + 1);
        }
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                if (i != j && check(b[i] * a[j]))
                    mp[i].push_back(j);
        cout << bfs(0, n + 1) << "\n";
    }
    return 0;
}