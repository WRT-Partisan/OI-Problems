/*
 * @FilePath: \c++\ABC425C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 19:55:09
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, q, a[400005], op, l, r, s[400005], it;
signed main()
{
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        cin >> a[i], a[i + n] = a[i];
    for (int i = 1; i <= n * 2; i++)
        s[i] = s[i - 1] + a[i];
    while (q--)
    {
        cin >> op >> l;
        if (op == 1)
            it += l, it %= n;
        else
            cin >> r, cout << s[r + it] - s[l + it - 1] << "\n";
    }
    return 0;
}