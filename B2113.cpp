/*
 * @FilePath: \c++\B2113.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-02 14:09:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

string s;
signed main()
{
    cin >> s;
    for (int i = 0; i < s.size() - 1;i++)
    {
        cout << char(s[i] + s[i + 1]);
    }
    cout << char(s[0] + s[s.size() - 1]);

    return 0;
}