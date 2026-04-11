/*
 * @FilePath: \c++\ABC453A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-11 19:52:41
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, op;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> s;
    for (auto i : s)
    {
        if (i != 'o')
            op = 1;
        if (op)
            cout << i;
    }
    return 0;
}