/*
 * @FilePath: \c++\B2116.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-02 14:28:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

string s;
signed main()
{
    cin >> s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] += 'a' - 'A';
        else
            s[i] -= 'a' - 'A';
    }
    reverse(s.begin(), s.end());
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] += 3;
            if (s[i] > 'Z')
                s[i] -= 26;
        }
        else
        {
            s[i] += 3;
            if (s[i] > 'z')
                s[i] -= 26;
        }
    }
    cout << s;

    return 0;
}