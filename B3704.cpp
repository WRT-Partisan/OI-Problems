/*
 * @FilePath: \c++\B3704.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-05 10:28:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int op;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> op;
    if (op == 1)
        cout << "2000000000 2000000000\n";
    else if (op == 2)
        for (int i = 1; i <= 1000000; i++)
            cout << 'a';
    else
    {
        cout << "100\n";
        for (int i = 1; i <= 100; i++)
            cout << "99 ";
    }
    return 0;
}