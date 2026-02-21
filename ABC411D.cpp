/*
 * @FilePath: \c++\ABC411D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-28 17:55:46
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, q, op, p;
string s, ser, pc[200005];
signed main()
{
    cin >> n >> q;
    while (q--)
    {
        cin >> op >> p;
        if (op == 1)
            pc[p] = ser;
        else if (op == 2)
            cin >> s, pc[p] += s;
        else if (op == 3)
            ser = pc[p];
    }
    cout << ser;
    return 0;
}