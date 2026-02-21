/*
 * @FilePath: \c++\B3631.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-08-18 22:02:31
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int q, op, x, y, cnt, a[1000005];
signed main()
{
    cin >> q;
    while (q--)
    {
        cin >> op >> x;
        if (op == 1)
            cin >> y, a[y] = a[x], a[x] = y;
        else if (op == 2)
            cout << a[x] << "\n";
        else if (op == 3)
            a[x] = a[a[x]];
    }
    return 0;
}