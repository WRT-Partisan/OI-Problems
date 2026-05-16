/*
 * @FilePath: \c++\P4301.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-14 17:09:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[105], basis[105], ans;
void add(int x, int w)
{
    for (int i = 60; i >= 0; i--)
    {
        if ((x & (1ll << i)) == 0)
            continue;
        else if (basis[i] > 0)
            x ^= basis[i];
        else
        {
            basis[i] = x;
            break;
        }
    }
    if (x == 0)
        ans += w;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1, greater<int>());
    for (int i = 1; i <= n; i++)
        add(a[i], a[i]);
    cout << ans;
    return 0;
}