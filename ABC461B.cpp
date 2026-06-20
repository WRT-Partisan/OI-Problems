/*
 * @FilePath: \c++\ABC461B.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-06-06 19:52:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[105], b[105];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];
    for (int i = 1; i <= n; i++)
        if (a[b[i]] != i)
            cout << "No", exit(0);
    cout << "Yes";
    return 0;
}