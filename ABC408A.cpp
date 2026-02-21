/*
 * @FilePath: \c++\ABC408A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-31 19:53:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, s, t, l;
signed main()
{
    cin >> n >> s;
    for (int i = 1; i <= n; i++)
    {
        cin >> t;
        if (t - l > s)
        {
            cout << "No";
            return 0;
        }
        l = t;
    }
    cout << "Yes";
    return 0;
}