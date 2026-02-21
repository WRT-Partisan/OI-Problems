/*
 * @FilePath: \c++\P3501.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-04 14:32:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ra[1000010], ans;
string s;
char change(char c)
{
    if (c == '1')
        return '0';
    if (c == '0')
        return '1';
    return c;
}
void manacher(string s, int *ra)
{
    string w = "(#";
    for (auto i : s)
        w += i, w += '#';
    w += ')';
    int maxx = 1, p = 1;
    for (int i = 1; i < w.size(); i += 2)
    {
        ra[i] = (i < maxx ? min(maxx - i, ra[(p << 1) - i]) : 1);
        while (w[i + ra[i]] == change(w[i - ra[i]]))
            ra[i]++;
        if (ra[i] + i > maxx)
            maxx = ra[i] + i, p = i;
        ans += ra[i] >> 1;
    }
}
signed main()
{
    cin >> n >> s;
    manacher(s, ra);
    cout << ans;
    return 0;
}