/*
 * @FilePath: \c++\ABC394C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 20:09:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
signed main()
{
    cin >> s;
    for (int i = 0; i < s.size() - 1; i++)
    {
        for (int j = i; j >= 0 && s[j] == 'W' && s[j + 1] == 'A'; j--)
            s[j] = 'A', s[j + 1] = 'C';
    }
    cout << s;
    return 0;
}