/*
 * @FilePath: \c++\P1529.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-14 09:34:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int ci(char c) { return c <= 'Z' ? c - 'A' : c - 'a' + 26; }
int p, w, dis[105][105], n = 52, s, minn = INF;
char u, v, ans;
signed main()
{
    memset(dis, 0x3f, sizeof(dis));
    for (int i = 1; i <= n; i++)
        dis[i][i] = 0;
    s = ci('Z');
    cin >> p;
    while (p--)
        cin >> u >> v >> w, dis[ci(u)][ci(v)] = dis[ci(v)][ci(u)] = min({dis[ci(u)][ci(v)], dis[ci(v)][ci(u)], w});
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
    for (char i = 'A'; i < 'Z'; i++)
        if (dis[ci(i)][s] < minn)
            minn = dis[ci(i)][s], ans = i;
    cout << ans << " " << minn;
    return 0;
}