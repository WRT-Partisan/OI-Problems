/*
 * @FilePath: \c++\P3073.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-15 11:16:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v, w;
} e[1000005];
int n, m, d[505][505], f[250005], num[250005];
int gt(int x, int y) { return (x - 1) * n + y; }
bool cmp(Node a, Node b) { return a.w < b.w; }
void init(int n)
{
    for (int i = 1; i <= n; i++)
        f[i] = i, num[i] = 1;
}
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { num[find(y)] += num[find(x)], f[find(x)] = find(y); }
bool check(int x, int y) { return find(x) == find(y); }
signed main()
{
    cin >> n;
    init(n * n);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> d[i][j];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i > 1)
                e[++m] = {gt(i, j), gt(i - 1, j), abs(d[i][j] - d[i - 1][j])};
            if (j > 1)
                e[++m] = {gt(i, j), gt(i, j - 1), abs(d[i][j] - d[i][j - 1])};
            if (i < n)
                e[++m] = {gt(i, j), gt(i + 1, j), abs(d[i][j] - d[i + 1][j])};
            if (j < n)
                e[++m] = {gt(i, j), gt(i, j + 1), abs(d[i][j] - d[i][j + 1])};
        }
    }
    sort(e + 1, e + m + 1, cmp);
    for (int i = 1; i <= m; i++)
    {
        if (!check(e[i].u, e[i].v))
            merge(e[i].u, e[i].v);
        if (num[find(e[i].v)] >= (n * n + 1) / 2)
            cout << e[i].w, exit(0);
    }
    return 0;
}