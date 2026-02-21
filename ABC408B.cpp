/*
 * @FilePath: \c++\ABC408B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-31 19:54:26
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105], cnt;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    cnt = unique(a + 1, a + n + 1) - a - 1;
    cout << cnt << "\n";
    for (int i = 1; i <= cnt; i++)
        cout << a[i] << " ";
    return 0;
}