/*
 * @FilePath: \c++\P8816.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-06 13:19:31
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y;
} a[505];
int n, k, dp[505][105], ans;
bool cmp(Node x, Node y) { return x.x < y.x || (x.x == y.x && x.y < y.y); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y;
    sort(a + 1, a + n + 1, cmp);
    for (int i = 1; i <= n; i++)
        for (int j = 0; j <= k; j++)
            dp[i][j] = j + 1;
    for (int i = 2; i <= n; i++)
    {
        for (int j = i - 1; j >= 1; j--)
        {
            if (a[j].y > a[i].y)
                continue;
            int num = a[i].x - a[j].x + a[i].y - a[j].y - 1;
            for (int o = num; o <= k; o++)
                dp[i][o] = max(dp[i][o], dp[j][o - num] + num + 1);
        }
    }
    for (int i = 1; i <= n; i++)
        for (int j = 0; j <= k; j++)
            ans = max(ans, dp[i][j] + k - j);
    cout << ans;
    return 0;
}