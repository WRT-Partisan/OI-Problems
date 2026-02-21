/*
 * @FilePath: \c++\P1563.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-09 19:41:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, ans = 1, s, a, to[100005];
string name[100005];
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &to[i]), cin >> name[i];
    for (int i = 1; i <= m; i++)
    {
        scanf("%lld%lld", &a, &s);
        ans = (ans + (a ^ to[ans] ? s : n - s)) % n;
        if (ans == 0)
            ans = n;
    }
    cout << name[ans];
    return 0;
}