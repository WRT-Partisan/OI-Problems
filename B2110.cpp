/*
 * @FilePath: \c++\B2110.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-02 13:59:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

string s;
int t[30];
signed main()
{
    cin >> s;
    for (int i = 0; i < s.size(); i++)
        t[s[i] - 'a']++;
    for (int i = 0; i < s.size(); i++)
    {
        if (t[s[i] - 'a'] == 1)
        {
            cout << s[i];
            return 0;
        }
    }
    cout << "no";

    return 0;
}