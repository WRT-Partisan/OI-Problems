/*
 * @FilePath: \c++\P3879.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-10 22:01:49
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, l, m;
string s;
unordered_map<string, set<int>> mp;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> l;
        while (l--)
            cin >> s, mp[s].insert(i);
    }
    cin >> m;
    while (m--)
    {
        cin >> s;
        if (mp.count(s))
            for (auto i : mp[s])
                cout << i << " ";
        cout << "\n";
    }
    return 0;
}