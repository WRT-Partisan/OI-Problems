/*
 * @FilePath: \c++\P8749.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 18:10:16
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e9;
int n, l, r;
int C(int x, int y)
{
    int res = 1;
    for (int i = x, j = 1; j <= y; i--, j++)
    {
        res = res * i / j;
        if (res > n)
            return res;
    }
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    if (n == 1)
        cout << 1, exit(0);
    for (int i = 16; i >= 0; i--)
    {
        l = i * 2, r = INF;
        while (l <= r)
        {
            int mid = (l + r) >> 1, lim = C(mid, i);
            if (lim == n)
                cout << mid * (mid + 1) / 2 + i + 1, exit(0);
            if (lim < n)
                l = mid + 1;
            else
                r = mid - 1;
        }
    }
    return 0;
}