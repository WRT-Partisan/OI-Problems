/*
 * @FilePath: \c++\L515.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-05 09:46:17
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105], b[105];
bitset<1000005> dp = 1;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i] >> b[i];
    for (int i = 1; i <= n; i++)
    {
        bitset<1000005> ndp;
        for (int j = a[i]; j <= b[i]; j++)
            ndp |= dp << (j * j);
        dp = move(ndp);
    }
    cout << dp.count();
    return 0;
}