/*
 * @FilePath: \c++\P9588 map.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-12 11:12:21
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-12 16:08:32
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int maxx, cnt;
}a[200005];
int c, q, op, u, maxx, s[200005], sy, head = 1, tail = 1;
map<int, int> mp;
int ef(int l, int r, int z)
{
    if (l == r)
        return l;
    int mid = (l + r) / 2;
    if (s[mid] >= z)
        return ef(l, mid, z);
    else
        return ef(mid + 1, r, z);
}
signed main()
{
    scanf("%lld%lld", &c, &q);
    while (q--)
    {
        scanf("%lld", &op);
        if (op == 1)
        {
            scanf("%lld", &u);
            mp[u]++;
            a[tail] = {u, u};
            s[tail] = s[tail - 1] + u;
            tail++;
        }
        else if (op == 2)
        {
            scanf("%lld", &u);
            sy += u;
            while (head < tail && a[head].cnt <= u)
            {
                mp[a[head].maxx]--;
                if (mp[a[head].maxx] == 0)
                    mp.erase(a[head].maxx);
                u -= a[head].cnt;
                head++;
            }
            a[head].cnt -= u;
        }
        else if (op == 3)
        {
            scanf("%lld", &u);
            int k = ef(head, tail - 1, u + sy);
            printf("%lld\n", a[k].maxx - s[k] + u + sy);
        }
        else if (op == 4)
            printf("%lld\n", prev(mp.end())->first);
    }

    return 0;
}