/*
 * @FilePath: \c++\ABC399B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-29 20:10:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int num, key, ans;
} p[105];
int n, r = 1;
bool cmp(Node a, Node b) { return a.num > b.num; }
bool cmp2(Node a, Node b) { return a.key < b.key; }
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &p[i].num), p[i].key = i;
    sort(p + 1, p + n + 1, cmp);
    p[0] = p[1];
    for (int i = 1; i <= n; i++)
    {
        if (p[i].num == p[i - 1].num)
            p[i].ans = r;
        else
            p[i].ans = r = i;
    }
    sort(p + 1, p + n + 1, cmp2);
    for (int i = 1; i <= n; i++)
        printf("%lld\n", p[i].ans);
    return 0;
}