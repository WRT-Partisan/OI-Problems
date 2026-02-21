/*
 * @FilePath: \c++\B3847.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-17 16:18:22
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int h, m, s;
char d;
signed main()
{
    cin >> h >> m >> s >> d;
    cout << (d == 'P' ? h * 3600 + m * 60 + s + 43200 : h * 3600 + m * 60 + s);
    return 0;
}