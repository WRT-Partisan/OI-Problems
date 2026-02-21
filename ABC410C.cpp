/*
 * @FilePath: \c++\ABC410C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-14 20:02:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, q, op, p, x, a[1000005], it;
signed main()
{
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        a[i] = i;
    while (q--)
    {
        cin >> op >> p;
        if (op == 1)
        {
            cin >> x;
            a[(p - 1 + it) % n + 1] = x;
        }
        else if (op == 2)
        {
            cout << a[(p - 1 + it) % n + 1] << "\n";
        }
        else if (op == 3)
            it += p, it %= n;
    }
    return 0;
}