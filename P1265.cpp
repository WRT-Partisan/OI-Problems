/*
 * @FilePath: \c++\P1265.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 10:48:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y;
} dt[5005];
int n, t;
bool book[5005];
double dis[5005], ans, minn;
double d(int a, int b) { return sqrt((dt[a].x - dt[b].x) * (dt[a].x - dt[b].x) + (dt[a].y - dt[b].y) * (dt[a].y - dt[b].y)); }
void prim(int s)
{
    fill(dis, dis + n + 1, 1e17), dis[s] = 0;
    for (int i = 1; i <= n; i++)
    {
        t = 0;
        for (int j = 1; j <= n; j++)
            if (!book[j] && (t == 0 || dis[j] < dis[t]))
                t = j;
        book[t] = 1, ans += dis[t];
        for (int j = 1; j <= n; j++)
                dis[j] = min(dis[j], d(t, j));
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> dt[i].x >> dt[i].y;
    prim(1);
    cout << fixed << setprecision(2) << ans;
    return 0;
}