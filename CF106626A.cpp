/*
 * @FilePath: \c++\CF106626A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-05 14:11:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a, cnt[10];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a, cnt[a]++;
    cout << min({cnt[0], cnt[1], cnt[2]});
    return 0;
}