/*
 * @FilePath: \c++\P1553.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-27 10:25:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
string s;
char fl = ' ';
signed main()
{
    cin >> s;
    for (auto i : s)
    {
        if (i < '0' || i > '9')
        {
            fl = i;
            break;
        }
        n++;
    }
    if (fl == ' ')
    {
        reverse(s.begin(), s.end());
        for (auto it = s.begin(); it != s.end();)
        {
            if (*it != '0')
                break;
            s.erase(it);
        }
        if (s.size() == 0)
            printf("0");
        else
            cout << s;
    }
    else if (fl == '.' || fl == '/' || fl == '%')
    {
        auto it = s.begin();
        while (*it != fl)
            ++it;
        reverse(s.begin(), it);
        for (auto i = s.begin(); *i != fl;)
        {
            if (*i != '0')
                break;
            s.erase(i);
        }
        if (s[0] == fl)
            printf("0");
        it = s.begin();
        while (*it != fl)
            ++it;
        ++it;
        reverse(it, s.end());
        if (fl == '.')
        {
            for (auto i = s.end() - 1; *i != fl; i--)
            {
                if (*i != '0')
                    break;
                s.erase(i);
            }
        }
        else if (fl == '/')
        {
            for (auto i = it; i != s.end();)
            {
                if (*i != '0')
                    break;
                s.erase(i);
            }
        }
        cout << s;
        if (fl == '.' && s[s.size() - 1] == '.')
            printf("0");
    }
    return 0;
}