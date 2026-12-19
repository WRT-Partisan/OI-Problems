/*
 * @FilePath: \c++\T720644.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-24 15:31:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int MOD = 998244853;
int t, n, x, y, z;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> x >> y >> z;
        if (n == 1)
        {
            if (x == y && y == z)
                cout << x % MOD << "\n";
            else
                cout << "-1\n";
        }
        else if (n == 2)
        {
            int ans = -1;
            for (int i = 1; i <= 15; i++)
                for (int j = 1; j <= 15; j++)
                    if ((i & j) == x && (i | j) == y && (i ^ j) == z)
                        ans = max(ans, i * j % MOD);
            cout << ans << "\n";
        }
        else if (n == 3)
        {
            int ans = -1;
            for (int i = 1; i <= 15; i++)
                for (int j = 1; j <= 15; j++)
                    for (int k = 1; k <= 15; k++)
                        if ((i & j & k) == x && (i | j | k) == y && (i ^ j ^ k) == z)
                            ans = max(ans, i * j * k % MOD);
            cout << ans << "\n";
        }
        else if (n == 4)
        {
            int ans = -1;
            for (int i = 1; i <= 15; i++)
                for (int j = 1; j <= 15; j++)
                    for (int k = 1; k <= 15; k++)
                        for (int l = 1; l <= 15; l++)
                            if ((i & j & k & l) == x && (i | j | k | l) == y && (i ^ j ^ k ^ l) == z)
                                ans = max(ans, i * j * k * l % MOD);
            cout << ans << "\n";
        }
        else
            cout << "-1\n";
    }
    return 0;
}