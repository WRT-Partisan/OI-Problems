/*
 * @FilePath: \c++\P14727.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-05 20:47:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans, num, l, r;
signed main()
{
    freopen("sum.in", "r", stdin);
    freopen("sum.out", "w", stdout);
    cin >> n;
    for (int k = 0; k <= 62; k++)
    {
        num = 1ll << k;
        if (num > n * 2ll)
            break;
        l = (n + num) / num;
        r = n * 2ll / num;
        if (l % 2 == 0)
            l++;
        if (r % 2 == 0)
            r--;
        if (l > r)
            continue;
        ans += (r + l) * ((r - l) / 2 + 1) / 2;
    }
    cout << ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}