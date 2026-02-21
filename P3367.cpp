/*
 * @FilePath: \c++\P3367.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 11:56:44
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, m, f[200005], op, x, y;
void init(int n) { iota(f + 1, f + n + 1, 1); }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool check(int x, int y) { return find(x) == find(y); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    init(n);
    while (m--)
    {
        cin >> op >> x >> y;
        if (op == 1)
            merge(x, y);
        else
            cout << (check(x, y) ? "Y\n" : "N\n");
    }
    return 0;
}