/*
 * @FilePath: \c++\ABC460B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-30 19:56:36
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, xa, ya, ra, xb, yb, rb;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> xa >> ya >> ra >> xb >> yb >> rb;
        int d = (xa - xb) * (xa - xb) + (ya - yb) * (ya - yb);
        if (d <= (ra + rb) * (ra + rb) && d >= (ra - rb) * (ra - rb))
            cout << "Yes\n";
        else
            cout << "No\n";
    }
    return 0;
}