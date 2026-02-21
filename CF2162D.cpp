/*
 * @FilePath: \c++\CF2162D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 23:28:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, maxx, n, t1, t2, lt;
signed main()
{
    cin >> t;
    while (t--)
    {
        cin >> n;
        cout << "2 1 " << n << endl;
        cin >> t1;
        maxx = t1 - n * (n + 1) / 2;
        int l = 1, r = n;
        while (l <= r)
        {
            int mid = (l + r) >> 1;
            cout << "1 1 " << mid << endl;
            cin >> t1;
            cout << "2 1 " << mid << endl;
            cin >> t2;
            if (t2 - t1 == 0)
                l = mid + 1;
            else
                lt = mid, r = mid - 1;
        }
        cout << "! " << lt << " " << lt + maxx - 1 << endl;
    }
    return 0;
}