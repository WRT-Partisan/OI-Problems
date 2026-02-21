/*
 * @FilePath: \c++\P3805.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-02 14:05:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
int ra[22000050], ans;
void manacher(string s, int *ra)
{
    string w = "(#";
    for (auto i : s)
        w += i, w += '#';
    w += ')';
    for (int i = 0, l = 0, r = -1; i < w.size(); i++)
    {
        int len = (i > r) ? 1 : min(ra[l + r - i], r - i + 1);
        while (w[i - len] == w[i + len])
            len++;
        ra[i] = --len;
        if (i + len > r)
            l = i - len, r = i + len;
    }
}
signed main()
{
    cin >> s;
    manacher(s, ra);
    for (int i = 0; i < s.size() * 2 + 3; i++)
        ans = max(ans, ra[i]);
    cout << ans;
    return 0;
}