/*
 * @FilePath: \c++\P7076.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 07:17:04
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
ull n, m, c, k, a, sum, p, q, fd, ans = 1;
bool book[70];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m >> c >> k;
    for (ull i = 1; i <= n; i++)
        cin >> a, sum |= a;
    while (m--)
    {
        cin >> p >> q;
        if ((sum >> p & 1) == 0)
            fd |= 1ull << p;
    }
    for (ull i = 0; i < k; i++)
        if ((fd >> i & 1) == 0)
            ans <<= 1;
    if (ans == 0 && n == 0)
        cout << "18446744073709551616", exit(0);
    cout << ans - n;
    return 0;
}