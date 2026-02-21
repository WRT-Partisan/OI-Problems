/*
 * @FilePath: \c++\P4555.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-02 15:13:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
int r[200050], dpl[200050], dpr[200050], n, ans;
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
        dpl[i + len] = max(dpl[i + len], ra[i]);
        dpr[i - len] = max(dpr[i - len], ra[i]);
    }
}
signed main()
{
    cin >> s;
    manacher(s, r);
    n = s.size() * 2 + 3;
    for (int i = 3; i < n; i += 2)
        dpr[i] = max(dpr[i], dpr[i - 2] - 2);
    for (int i = n - 1; i >= 1; i -= 2)
        dpl[i] = max(dpl[i], dpl[i + 2] - 2);
    for (int i = 1; i <= n; i += 2)
        if (dpr[i] > 0 && dpl[i] > 0)
            ans = max(ans, dpl[i] + dpr[i]);
    cout << ans;
    return 0;
}