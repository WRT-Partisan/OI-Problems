/*
 * @FilePath: \c++\P11227.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-10 09:22:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
unordered_set<string> s;
string st;
int n;
signed main()
{
    scanf("%lld", &n);
    while (n--)
        cin >> st, s.insert(st);
    cout << 52 - s.size();
    return 0;
}