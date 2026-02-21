/*
 * @FilePath: \c++\P4711.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-20 20:02:47
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
unordered_map<string, int> mp = {{"H", 2}, {"C", 24}, {"N", 28}, {"O", 32}, {"F", 38}, {"Na", 46}, {"Mg", 48}, {"Al", 54}, {"Si", 56}, {"P", 62}, {"S", 64}, {"Cl", 71}, {"K", 78}, {"Ca", 80}, {"Mn", 110}, {"Fe", 112}, {"Cu", 128}, {"Zn", 130}, {"Ag", 216}, {"I", 254}, {"Ba", 274}, {"Hf", 357}, {"Pt", 390}, {"Au", 394}, {"Hg", 402}};
string s;
int i, ans;
int gn(int &i)
{
    int res = 1;
    if (s[i] >= '0' && s[i] <= '9')
        res = 0;
    while (i < s.size() && s[i] >= '0' && s[i] <= '9')
        res = res * 10 + s[i++] - '0';
    return res;
}
int gs(int &i)
{
    int res = 0;
    while (i < s.size() && s[i] != ')')
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            string st;
            st += s[i++];
            if (i < s.size() && s[i] >= 'a' && s[i] <= 'z')
                st += s[i++];
            if (i < s.size() && s[i] == '_')
                i++;
            if (i < s.size() && s[i] == '{')
                i++;
            res += mp[st] * gn(i);
            if (i < s.size() && s[i] == '}')
                i++;
        }
        else
            i++;
    }
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> s;
    while (i < s.size())
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            string st;
            st += s[i++];
            if (i < s.size() && s[i] >= 'a' && s[i] <= 'z')
                st += s[i++];
            if (i < s.size() && s[i] == '_')
                i++;
            if (i < s.size() && s[i] == '{')
                i++;
            ans += mp[st] * gn(i);
            if (i < s.size() && s[i] == '}')
                i++;
        }
        else if (s[i] == '(')
        {
            int num = gs(i);
            if (i < s.size() && s[i] == ')')
                i++;
            if (i < s.size() && s[i] == '_')
                i++;
            if (i < s.size() && s[i] == '{')
                i++;
            ans += num * gn(i);
            if (i < s.size() && s[i] == '}')
                i++;
        }
        else if (s[i] == '~')
            i++, ans += gn(i) * 36, cout << ans / 2 << (ans % 2 ? ".5" : ""), exit(0);
        else
            i++;
    }
    cout << ans / 2 << (ans % 2 ? ".5" : "");
    return 0;
}