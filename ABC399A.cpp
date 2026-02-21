/*
 * @FilePath: \c++\ABC399A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-29 20:03:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans;
string s, t;
signed main()
{
    scanf("%lld", &n);
    cin >> s >> t;
    for (int i = 0; i < n; i++)
        ans += s[i] != t[i];
    printf("%lld", ans);
    return 0;
}