/*
 * @FilePath: \c++\U645880.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-19 19:58:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, k, i, ans;
string s;
unordered_map<string, long long> M = {{"H", 2}, {"He", 8}, {"Li", 14}, {"Be", 18}, {"B", 22}, {"C", 24}, {"N", 28}, {"O", 32}, {"F", 38}, {"Ne", 40}, {"Na", 46}, {"Mg", 48}, {"Al", 54}, {"Si", 56}, {"P", 62}, {"S", 64}, {"Cl", 71}, {"Ar", 80}, {"K", 78}, {"Ca", 80}, {"Zn", 130}, {"Fe", 112}, {"Sn", 238}, {"Pb", 414}, {"Cu", 128}, {"Hg", 402}, {"Ag", 216}, {"Pt", 390}, {"Au", 394}, {"Mn", 112}, {"Ba", 274}, {"I", 254}};
int g(int &i)
{
    int res = 0;
    while (i < s.size() && s[i] != ')' && s[i] != ']')
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            string ts;
            ts += s[i++];
            if (i < s.size() && s[i] >= 'a' && s[i] <= 'z')
                ts += s[i++];
            int num = 1;
            if (i < s.size() && s[i] >= '0' && s[i] <= '9')
                for (num = 0; i < s.size() && s[i] >= '0' && s[i] <= '9'; i++)
                    num = num * 10 + s[i] - '0';
            res += M[ts] * num;
        }
        else if (s[i] == '(' || s[i] == '[')
        {
            i++;
            int num = g(i), cnt = 1;
            if (i < s.size() && s[i] >= '0' && s[i] <= '9')
                for (cnt = 0; i < s.size() && s[i] >= '0' && s[i] <= '9'; i++)
                    cnt = cnt * 10 + s[i] - '0';
            res += num * cnt;
        }
    }
    if (i < s.size() && (s[i] == ')' || s[i] == ']'))
        i++;
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> s, k = 1, i = 0;
        if (s[0] >= '0' && s[0] <= '9')
            for (i = 0, k = 0; i < s.size() && s[i] >= '0' && s[i] <= '9'; i++)
                k = k * 10 + s[i] - '0';
        ans = g(i) * k, cout << ans / 2 << (ans % 2 ? ".5\n" : "\n");
    }
    return 0;
}