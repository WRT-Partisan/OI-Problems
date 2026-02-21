/*
 * @FilePath: \c++\P1012.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-28 13:45:49
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n;
string a[25];
bool cmp(string a, string b) { return a + b < b + a; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1, cmp);
    for (int i = n; i > 0; i--)
        cout << a[i];
    return 0;
}