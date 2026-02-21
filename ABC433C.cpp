/*
 * @FilePath: \c++\ABC433C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-22 19:58:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    char c;
    int num;
} a[1000005];
string s;
int n, cnt, ans;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s, n = s.size();
    char c = s[0];
    int num = 1;
    for (int i = 1; i < n; i++)
    {
        if (s[i] == s[i - 1])
            num++;
        else
            a[++cnt] = {c, num}, c = s[i], num = 1;
    }
    a[++cnt] = {c, num};
    for (int i = 1; i < cnt; i++)
        if (a[i].c + 1 == a[i + 1].c)
            ans += min(a[i].num, a[i + 1].num);
    cout << ans;
    return 0;
}