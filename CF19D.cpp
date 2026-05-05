/*
 * @FilePath: \c++\CF19D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-05 10:52:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Que
{
    int op, x, y;
} q[200005];
int n, x, y, a[200005];
string op;
struct ST
{
};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> op >> x >> y;
        if (op == "add")
            q[i] = {1, x, y};
        else if (op == "remove")
            q[i] = {2, x, y};
        else
            q[i] = {3, x, y};
    }
    return 0;
}