/*
 * @FilePath: \c++\CF1215D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-01-10 15:31:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, cl, sl, cr, sr, ans = 1;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> s;
    for (int i = 0; i < n / 2; i++)
    {
        if (s[i] == '?')
            cl++;
        else
            sl += s[i] - '0';
    }
    for (int i = n / 2; i < n; i++)
    {
        if (s[i] == '?')
            cr++;
        else
            sr += s[i] - '0';
    }
    if (cl == cr)
        cout << (sl == sr ? "Bicarp" : "Monocarp"), exit(0);
    if (cl > cr)
        cout << ((sl > sr || sl + (cl - cr) / 2 * 9 < sr || sl + (cl - cr - (cl - cr) / 2) * 9 > sr) ? "Monocarp" : "Bicarp"), exit(0);
    cout << ((sl < sr || sr + (cr - cl) / 2 * 9 < sl || sr + (cr - cl - (cr - cl) / 2) * 9 > sl) ? "Monocarp" : "Bicarp");
    return 0;
}