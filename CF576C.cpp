/*
 * @FilePath: \c++\CF576C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 21:16:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y, id;
} p[1000005];
int n, len;
bool tmp(Node a, Node b)
{
    int ia = (a.x - 1) / len + 1, ib = (b.x - 1) / len + 1;
    if (ia != ib)
        return ia < ib;
    return (ia & 1) ? a.y < b.y : a.y > b.y;
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n;
    len = sqrt(n);
    for (int i = 1; i <= n; i++)
        cin >> p[i].x >> p[i].y, p[i].id = i;
    sort(p + 1, p + n + 1, tmp);
    for (int i = 1; i <= n; i++)
        cout << p[i].id << " ";
    return 0;
}