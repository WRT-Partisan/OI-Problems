/*
 * @FilePath: \c++\P2024.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 12:02:24
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, op, x, y, f[150005], ans;
void init(int n) { iota(f + 1, f + n + 1, 1); }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
int check(int x, int y) { return find(x) == find(y); }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    init(n * 3);
    while (k--)
    {
        cin >> op >> x >> y;
        if (x > n || y > n)
            ans++;
        else if (op == 1)
        {
            if (check(x, y + n) || check(x + n, y))
                ans++;
            else
                merge(x, y), merge(x + n, y + n), merge(x + n * 2, y + n * 2);
        }
        else if (op == 2)
        {
            if (x == y || check(x, y + n) || check(x, y))
                ans++;
            else
                merge(x, y + n * 2), merge(x + n, y), merge(x + n * 2, y + n);
        }
    }
    cout << ans;
    return 0;
}