/*
 * @FilePath: \c++\P3370 map.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-09-22 17:12:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n;
string s;
map<string, int> mp;
signed main()
{
    scanf("%lld", &n);
    while (n--)
        cin >> s, mp[s]++;
    cout << mp.size();

    return 0;
}