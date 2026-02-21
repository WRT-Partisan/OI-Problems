/*
 * @FilePath: \c++\P4047.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-04 21:06:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int u, v;
    double w;
} e[1000005];
int n, m, k, f[1005], sum, it = 1;
double x[1005], y[1005], lst;
bool cmp(Node a, Node b) { return a.w < b.w; }
double d(int a, int b) { return sqrt((x[a] - x[b]) * (x[a] - x[b]) + (y[a] - y[b]) * (y[a] - y[b])); }
void init(int n) { iota(f + 1, f + n + 1, 1); }
int find(int x) { return x == f[x] ? x : f[x] = find(f[x]); }
void merge(int x, int y) { f[find(x)] = find(y); }
bool check(int x, int y) { return find(x) == find(y); }
signed main()
{
    cin >> n >> k;
    init(n);
    for (int i = 1; i <= n; i++)
        cin >> x[i] >> y[i];
    for (int i = 1; i <= n; i++)
        for (int j = i + 1; j <= n; j++)
            e[++m] = {i, j, d(i, j)};
    sort(e + 1, e + m + 1, cmp);
    while (sum < n - k + 1)
    {
        if (!check(e[it].u, e[it].v))
        {
            sum++;
            lst = e[it].w;
            merge(e[it].u, e[it].v);
        }
        it++;
    }
    cout << fixed << setprecision(2) << lst;
    return 0;
}