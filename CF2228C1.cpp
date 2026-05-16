/*
 * @FilePath: \c++\CF2228C1.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-16 22:39:55
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
int t, n;
string a;
char d1, d2;
int change(string s)
{
    int res = 0;
    for (char i : s)
        res = res * 10 + i - '0';
    return res;
}
string big(string a)
{
    int l = a.size(), b = 0;
    string res(l, ' ');
    for (int i = 0; i < l; i++)
    {
        if (b)
        {
            res[i] = min(d1, d2);
            continue;
        }
        char c = 125;
        if (d1 >= a[i] && d1 < c && (!(i == 0 && l > 1 && d1 == '0')))
            c = d1;
        if (d2 >= a[i] && d2 < c && (!(i == 0 && l > 1 && d2 == '0')))
            c = d2;
        if (c <= '9')
        {
            res[i] = c;
            if (c > a[i])
                b = 1;
        }
        else
        {
            int j = i - 1;
            while (j >= 0)
            {
                char p = res[j], nxt = 125;
                if (d1 > p && d1 < nxt && (!(j == 0 && l > 1 && d1 == '0')))
                    nxt = d1;
                if (d2 > p && d2 < nxt && (!(j == 0 && l > 1 && d2 == '0')))
                    nxt = d2;
                if (nxt <= '9')
                {
                    res[j] = nxt;
                    for (int k = j + 1; k < l; k++)
                        res[k] = min(d1, d2);
                    return res;
                }
                j--;
            }
            return "";
        }
    }
    return res;
}
string small(string a)
{
    int l = a.size(), s = 0;
    string res(l, ' ');
    for (int i = 0; i < l; i++)
    {
        if (!s)
        {
            char c = -1;
            if (d1 <= a[i] && d1 > c && (!(i == 0 && l > 1 && d1 == '0')))
                c = d1;
            if (d2 <= a[i] && d2 > c && (!(i == 0 && l > 1 && d2 == '0')))
                c = d2;
            if (c >= '0')
            {
                res[i] = c;
                if (c < a[i])
                    s = 1;
            }
            else
            {
                int j = i - 1;
                while (j >= 0)
                {
                    char p = res[j], nxt = -1;
                    if (d1 < p && d1 > nxt && (!(j == 0 && l > 1 && d1 == '0')))
                        nxt = d1;
                    if (d2 < p && d2 > nxt && (!(j == 0 && l > 1 && d2 == '0')))
                        nxt = d2;
                    if (nxt >= '0')
                    {
                        res[j] = nxt;
                        for (int k = j + 1; k < l; k++)
                            res[k] = max(d1, d2);
                        return res;
                    }
                    j--;
                }
                return "";
            }
        }
        else
            res[i] = max(d1, d2);
    }
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> a >> n >> d1 >> d2;
        char mn = min(d1, d2), mx = max(d1, d2);
        int an = change(a), cf = INF, l = a.size();
        string bg = big(a), sm = small(a);
        if (!bg.empty())
        {
            int bn = change(bg);
            cf = min(cf, max(bn - an, an - bn));
        }
        if (!sm.empty())
        {
            int bn = change(sm);
            cf = min(cf, max(bn - an, an - bn));
        }
        for (int i = 1; i < l; i++)
        {
            string b(i, mx);
            cf = min(cf, an - change(b));
        }
        string b(l + 1, ' ');
        if (mn == '0')
        {
            b[0] = mx;
            for (int i = 1; i < l + 1; i++)
                b[i] = mn;
        }
        else
            for (int i = 0; i < l + 1; i++)
                b[i] = mn;
        cf = min(cf, change(b) - an);
        if (mn == '0')
            cf = min(cf, an);
        cout << cf << "\n";
    }
    return 0;
}