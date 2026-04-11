/*
 * @FilePath: \c++\ABC449C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-14 19:25:51
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, l, r, book[30], ans;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> l >> r >> s;
    for (int i = l; i <= r; i++)
        book[s[i] - 'a']++;
    for (int i = 0; i < n; i++)
    {
        ans += book[s[i] - 'a'];
        if (i + l >= n)
            break;
        book[s[i + l] - 'a']--;
        if (i + r + 1 < n)
            book[s[i + r + 1] - 'a']++;
    }
    cout << ans;
    return 0;
}