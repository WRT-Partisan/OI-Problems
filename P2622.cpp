/*
 * @FilePath: \c++\P2622.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-08 16:10:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int x, st;
};
int n, m, a[105][15], book[1050];
vector<int> mp[1050];
queue<Node> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];
    q.push({(1 << n) - 1, 0}), book[(1 << n) - 1] = 1;
    while (!q.empty())
    {
        Node t = q.front();
        q.pop();
        if (t.x == 0)
            cout << t.st, exit(0);
        for (int i = 1; i <= m; i++)
        {
            int tp = t.x;
            for (int j = 1; j <= n; j++)
            {
                if (a[i][j] == 1 && (tp & (1 << (j - 1))))
                    tp ^= (1 << (j - 1));
                else if (a[i][j] == -1 && !(tp & (1 << (j - 1))))
                    tp |= (1 << (j - 1));
            }
            if (!book[tp])
                q.push({tp, t.st + 1}), book[tp] = 1;
        }
    }
    cout << -1;
    return 0;
}