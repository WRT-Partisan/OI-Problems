/*
 * @FilePath: \c++\CF106626K.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-08-05 19:49:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, n, cnt, c[3];
string s;
int cal(int x)
{
    c[1] = c[2] = c[0] = 0;
    string t = s;
    int nt = 0, res = 0;
    for (auto &i : t)
        if (i == '1')
            i = nt >= x ? 't' : 'u', nt++;
    for (auto i : t)
    {
        if (i == 'u')
            c[0]++;
        else if (i == 's')
        {
            if (c[1] > 0)
                c[1]--, c[2]++;
            else if (c[0] > 0)
                c[0]--, c[1]++;
        }
        else if (i == 't' && c[2] > 0)
            c[2]--, res++;
    }
    return res;
}
int tsm(int l, int r)
{
    while (r - l > 3)
    {
        int lm = (l + r) >> 1, rm = lm + 1;
        if (cal(lm) < cal(rm))
            l = lm;
        else
            r = rm;
    }
    int res = l;
    for (int i = l + 1; i <= r; i++)
        if (cal(res) < cal(i))
            res = i;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> s, cnt = 0;
        for (auto i : s)
            cnt += i == '1';
        cout << cal(tsm(0, cnt)) << "\n";
    }
    return 0;
}