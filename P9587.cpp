/*
 * @FilePath: \c++\P9587.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-12 10:55:34
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-12 14:34:43
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node{
    int num, x;
}a[500005];
int c, n, k,s[500005],ans[500005];
bool cmp(Node a,Node b){return a.num > b.num;}
signed main()
{
    scanf("%lld%lld%lld", &c, &n, &k);
    for (int i = 1; i <= n; i++)
        scanf("%lld", &a[i].num),a[i].x=i;
    sort(a + 1, a + n + 1, cmp);
    for (int i = 1; i <= n;i++)
        s[i] = s[i - 1] + a[i].num;
    for (int i = 1; i <= n;i++)
    {
        if (a[i].num<a[k].num)
            ans[a[i].x] = a[k].num - a[i].num;
        else if (a[i].num>a[k].num)
            ans[a[i].x] = (k - i) * a[i].num - s[k] + s[i];
        else
            ans[a[i].x] = 0;
    }
    for (int i = 1; i <= n; i++) printf("%lld\n", ans[i]);

        return 0;
}