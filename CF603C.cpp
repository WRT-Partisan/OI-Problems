/*
 * @FilePath: \c++\CF603C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-17 14:46:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, a, s;
int sg(int x)
{
    if (x == 1 || x == 3)
        return 1;
    if (x % 2)
        return 0;
    if (x == 0 || x == 2)
        return 0;
    if (x == 4)
        return 2;
    return sg(x / 2) == 1 ? 2 : 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;
        if (k % 2)
            s ^= sg(a);
        else
        {
            if (a == 0)
                continue;
            if (a == 1)
                s ^= 1;
            else if (a == 2)
                s ^= 2;
            else
                s ^= !(a % 2);
        }
    }
    cout << (s ? "Kevin" : "Nicky");
    return 0;
}