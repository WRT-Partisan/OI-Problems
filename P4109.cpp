/*
 * @FilePath: \c++\P4109.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-10 13:52:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, l, r, len, s[100005];
void init()
{
    len = 10000;
    s[1] = 5;
    for (int i = 2; i <= 100000; i++)
        s[i] = i * 10000;
}
int get(int x)
{
    while (x % 10 == 0)
        x /= 10;
    string s = "";
    while (x > 0)
        s += x % 10 + '0', x /= 10;
    if (s[0] == '5')
        return (s.size()) * 2 - 1;
    return (s.size()) * 2;
}
int ask(int l, int r)
{
    int lt = l / len + 1, rt = r / len + 1, ans = 9999999999;
    if (lt == rt || lt == rt - 1)
    {
        for (int i = l; i <= r; i++)
            if (get(ans) > get(i))
                ans = i;
        return ans;
    }
    for (int i = l; i <= (lt + 1) * len; i++)
        if (get(ans) > get(i))
            ans = i;
    for (int i = lt + 1; i <= rt - 1; i++)
        if (get(ans) > get(s[i]))
            ans = s[i];
    for (int i = rt * len; i <= r; i++)
        if (get(ans) > get(i))
            ans = i;
    return ans;
}
signed main()
{
    init();
    cin >> t;
    while (t--)
    {
        cin >> l >> r;
        cout << ask(l, r) << "\n";
    }
    return 0;
}