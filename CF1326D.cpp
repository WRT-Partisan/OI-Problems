/*
 * @FilePath: \c++\CF1326D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-02 14:16:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, l, r, ra[2000050], lenl, lenr;
string s;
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
        if (i - len == 1)
            lenl = max(lenl, len);
        if (i + len == w.size() - 2)
            lenr = max(lenr, len);
    }
}
signed main()
{
    cin >> t;
    while (t--)
    {
        cin >> s;
        l = 0, r = s.size() - 1;
        while (l < r && s[l] == s[r])
            l++, r--;
        lenl = lenr = 0;
        manacher(s.substr(l, r - l + 1), ra);
        cout << s.substr(0, l);
        if (lenl > lenr)
            cout << s.substr(l, lenl);
        else
            cout << s.substr(r - lenr + 1, lenr);
        cout << s.substr(r + 1, l) << "\n";
    }
    return 0;
}