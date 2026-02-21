/*
 * @FilePath: \c++\P1223.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-22 14:23:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int t, num;
} p[1005];
int n;
double sum;
bool cmp(Node x, Node y) { return x.t < y.t; }
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &p[i].t), p[i].num = i;
    sort(p + 1, p + n + 1, cmp);
    for (int i = 1; i <= n; i++)
        printf("%lld ", p[i].num), sum += p[i].t * (n - i);
    printf("\n%.2lf", sum / n);
    return 0;
}