/*
 * @FilePath: \c++\CF1680D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-21 14:27:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, a[3005], sum, cnt;
signed main()
{
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i], sum += a[i], cnt += a[i] == 0;
    sum = -sum;
    if (sum < 0)
        cnt -= (k - sum - 1) / (-sum);
    else
        cnt -= (k + sum - 1) / sum;
    return 0;
}
// if (a>b) a=b-a;