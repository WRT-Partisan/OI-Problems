/*
 * @FilePath: \c++\T690823.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 23:03:02
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b;
signed main()
{
    ifstream fin("aplusb.in");
    ofstream fout("aplusb.out");
    fin.tie(0)->sync_with_stdio(0);
    fin >> a >> b, fout << a + b;
    return 0;
}