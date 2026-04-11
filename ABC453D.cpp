/*
 * @FilePath: \c++\ABC453D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 19:53:31
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
struct Node
{
    int x, y, d;
};
int fx[4] = {-1, 0, 1, 0}, fy[4] = {0, 1, 0, -1};
int n, m, b[1005][1005][4], sx, sy;
char mp[1005][1005];
vector<int> ans;
bool dfs(int x, int y, int d, int st)
{
    if (mp[x][y] == 'G')
        return st <= 5000000;
    for (int di = 0; di < 4; di++)
    {
        if (mp[x][y] == 'o' && di != d)
            continue;
        if (mp[x][y] == 'x' && di == d)
            continue;
        if (x + fx[di] <= 0 || x + fx[di] > n || y + fy[di] <= 0 || y + fy[di] > m)
            continue;
        if (mp[x + fx[di]][y + fy[di]] == '#')
            continue;
        if (b[x + fx[di]][y + fy[di]][di])
            continue;
        b[x + fx[di]][y + fy[di]][di] = 1;
        if (dfs(x + fx[di], y + fy[di], di, st + 1))
        {
            ans.push_back(di);
            return 1;
        }
    }
    return 0;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            cin >> mp[i][j];
            if (mp[i][j] == 'S')
                sx = i, sy = j;
        }
    }
    for (int i = 0; i < 4; i++)
    {
        b[sx][sy][i] = 1;
        if (dfs(sx, sy, i, 0))
        {
            cout << "Yes\n";
            reverse(ans.begin(), ans.end());
            for (auto i : ans)
            {
                if (i == 0)
                    cout << "U";
                else if (i == 1)
                    cout << "R";
                else if (i == 2)
                    cout << "D";
                else if (i == 3)
                    cout << "L";
            }
            exit(0);
        }
    }
    cout << "No";
    return 0;
}
/*

0:up
1:right
2:down
3:left

b[i][j][d]:d->(i,j)

p[i][j][d]:d<-(i,j)

*/