/*
 * @FilePath: \c++\P13981.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-04 11:31:23
 */
#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;
#define int long long
int n, op, l, r;
rope<int> rp;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n, rp.append(0ll);
    for (int i = 1; i <= n; i++)
        cin >> l, rp.append(l);
    while (n--)
    {
        cin >> op >> l;
        if (op)
            cout << rp[l] << "\n";
        else
            cin >> r, rp.insert(l, r);
    }
    return 0;
}