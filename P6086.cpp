/*
 * @FilePath: \c++\P6086.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-06 14:06:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, op, f[5000005], p[5000005], d[5000005], ans;
void tree_to_prufer()
{
    for (int i = 1; i < n; i++)
        d[f[i]]++;
    for (int i = 1, j = 1, x = 0; i < n - 1; i++, j++)
    {
        while (d[j])
            j++;
        p[i] = f[x = j];
        while (i < n - 1 && !--d[p[i]] && p[i] < j)
            p[++i] = f[x = f[x]];
    }
}
void prufer_to_tree()
{
    for (int i = 1; i < n - 1; i++)
        d[p[i]]++;
    p[n - 1] = n;
    for (int i = 1, j = 1, x = 0; i <= n - 1; i++, j++)
    {
        while (d[j])
            j++;
        f[x = j] = p[i];
        while (i < n && !--d[p[i]] && p[i] < j)
            f[x = f[x]] = p[++i];
    }
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> op;
    if (op == 1)
    {
        for (int i = 1; i < n; i++)
            cin >> f[i];
        tree_to_prufer();
        for (int i = 1; i < n - 1; i++)
            ans ^= i * p[i];
    }
    else
    {
        for (int i = 1; i < n - 1; i++)
            cin >> p[i];
        prufer_to_tree();
        for (int i = 1; i < n; i++)
            ans ^= i * f[i];
    }
    cout << ans;
    return 0;
}