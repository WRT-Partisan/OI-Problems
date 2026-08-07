/*
 * @FilePath: \c++\P1480.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-06 13:49:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s;
int a[5005], b, ans[5005], c, st = 1;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s >> b, a[0] = s.size();
    for (int i = 1; i <= a[0]; i++)
        a[i] = s[a[0] - i] - '0';
    for (int i = a[0]; i > 0; i--)
        c = c * 10 + a[i], ans[++ans[0]] = c / b, c %= b;
    while (st <= ans[0] && ans[st] == 0)
        st++;
    if (st > ans[0])
        cout << 0, exit(0);
    for (int i = st; i <= ans[0]; i++)
        cout << ans[i];
    return 0;
}