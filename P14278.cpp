/*
 * @FilePath: \c++\P14278.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-05 21:11:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, p, a[5005];
int dfs(int x, int sum)
{
    if (x > n)
        return sum / k;
    return (dfs(x + 1, sum) + dfs(x + 1, sum + a[x])) % p;
}
signed main()
{
    freopen("xulie.in", "r", stdin);
    freopen("xulie.out", "w", stdout);
    cin >> n >> k >> p;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cout << dfs(1, 0);
    fclose(stdin);
    fclose(stdout);
    return 0;
}