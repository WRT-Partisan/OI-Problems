/*
 * @FilePath: \c++\P2142.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-24 19:51:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string sa, sb;
int a[10090], b[10090];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> sa >> sb;
    if ((sa < sb && sa.size() == sb.size()) || sa.size() < sb.size())
        swap(sa, sb), cout << "-";
    a[0] = sa.size(), b[0] = sb.size();
    for (int i = 0; i < a[0]; i++)
        a[a[0] - i] = sa[i] - '0';
    for (int i = 0; i < b[0]; i++)
        b[b[0] - i] = sb[i] - '0';
    for (int i = 1; i <= a[0]; i++)
    {
        if (a[i] < b[i])
            a[i + 1]--, a[i] += 10;
        a[i] -= b[i];
    }
    while (a[a[0]] == 0 && a[0] > 0)
        a[0]--;
    for (int i = a[0]; i > 0; i--)
        cout << a[i];
    if (a[0] == 0)
        cout << 0;
    return 0;
}