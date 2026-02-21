/*
 * @FilePath: \c++\T681126.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-17 19:19:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], b[100005], cnt, ans;
bool book[100005];
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> b[i];
    cin >> s;
    for (auto i : s)
    {
        if (i == 'a')
            book[++cnt] = 0;
        else if (i == 'b')
            book[++cnt] = 1;
        else if (i >= '0' && i <= '9')
            ans = ans * 10 + i - '0';
    }
    for (int i = cnt; i >= 1; i--)
        ans = book[i] ? b[ans] : a[ans];
    cout << ans;
    return 0;
}