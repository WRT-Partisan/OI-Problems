/*
 * @FilePath: \c++\ABC409A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-07 19:55:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
string t, a;
signed main()
{
    cin >> n >> t >> a;
    for (int i = 0; i < n; i++)
    {
        if (t[i] == 'o' && a[i] == 'o')
        {
            cout << "Yes";
            return 0;
        }
    }
    cout << "No";
    return 0;
}