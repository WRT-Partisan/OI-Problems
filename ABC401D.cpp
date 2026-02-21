/*
 * @FilePath: \c++\ABC401D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 20:18:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, os;
string s;
signed main()
{
    scanf("%lld%lld", &n, &k);
    cin >> s;
    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'o')
        {
            if (i - 1 >= 0)
                s[i - 1] = '.';
            if (i + 1 < n)
                s[i + 1] = '.';
        }
    }
    os = count(s.begin(), s.end(), 'o');
    if (os < k)
    {
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '?')
            {
                int len = 0;
                for (int j = i; j < n && s[j] == '?'; len++, j++)
                    continue;
                i += len; //
                if (len % 2)
                    os += (len + 1) / 2;
                else
                    os += len / 2;
            }
        }
        if (os != k)
        {
            cout << s;
            return 0;
        }
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '?')
            {
                int len = 0;
                for (int j = i; j < n && s[j] == '?'; len++, j++)
                    continue;
                if (len % 2)
                {
                    s[i] = 'o';
                    for (int j = i + 1; j < n - 1 && s[j] == '?' && s[j + 1] == '?'; j += 2)
                        s[j] = '.', s[j + 1] = 'o';
                }
                i += len; //
            }
        }
        cout << s;
        return 0;
    }
    for (int i = 0; i < n; i++)
        if (s[i] == '?')
            s[i] = '.';
    cout << s;
    return 0;
}