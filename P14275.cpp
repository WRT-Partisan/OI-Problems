/*
 * @FilePath: \c++\P14275.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-05 20:56:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e17;
int t, n, num, a[25], ans;
bool cmp(int a, int b) { return a > b; }
int dfs(int x, int sum, int res)
{
    if (x > n)
        return sum == 0 ? res : INF;
    if (sum == 0)
        return res;
    return min(dfs(x + 1, sum, res), dfs(x + 1, sum % a[x], res + 1));
}
signed main()
{
    freopen("mod.in", "r", stdin);
    freopen("mod.out", "w", stdout);
    cin >> t;
    while (t--)
    {
        cin >> n >> num;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        sort(a + 1, a + n + 1, cmp);
        ans = dfs(1, num, 0);
        cout << (ans == INF ? -1 : ans) << "\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}