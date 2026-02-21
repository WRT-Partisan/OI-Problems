/*
 * @FilePath: \c++\P1884.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-14 15:47:55
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-14 16:53:15
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y1, y2, add;
} line[2005];
int n, xa, ya, xb, yb, ans;
bool cmp(Node x, Node y) { return x.x < y.x; }
map<int, int> cf;
signed main()
{
    scanf("%lld", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%lld%lld%lld%lld", &xa, &ya, &xb, &yb);
        line[i] = {xa, ya, yb, -1};
        line[i + n] = {xb, ya, yb, 1};
    }
    sort(line + 1, line + n * 2 + 1, cmp);
    cf[line[1].y1] += line[1].add;
    cf[line[1].y2] -= line[1].add;
    for (int i = 2; i <= n * 2; i++)
    {
        int height = 0,plus=0;
        for (auto j = cf.begin(); j != prev(cf.end());++j)
        {
            plus += j->second;
            if (plus>0)
                height += next(j)->first - j->first;
        }
        ans += height * (line[i].x - line[i - 1].x);
        cf[line[i].y1] += line[i].add;
        cf[line[i].y2] -= line[i].add;
    }
    printf("%lld", ans);

    return 0;
}