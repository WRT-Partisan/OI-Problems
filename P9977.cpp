/*
 * @FilePath: \c++\P9977.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-22 09:30:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = -1e9 + 7;
struct Node
{
    int num, sum;
} q[200005];
int n, m, k, w, a, ans, l, r;
map<int, int> mp;
void push(Node x) { q[r++] = x; }
void pop() { l++; }
signed main()
{
    scanf("%lld%lld%lld", &n, &m, &k);
    for (int i = 1; i <= n; i++)
        scanf("%lld%lld", &w, &a), mp[w] = a;
    push({INF, m});
    for (auto &i : mp)
    {
        int s = 0;
        while (l < r)
        {
            if (i.first >= q[l].num + k)
            {
                if (s + q[l].sum < i.second)
                    s += q[l].sum, pop();
                else if (s + q[l].sum == i.second)
                {
                    s += q[l].sum;
                    pop();
                    break;
                }
                else
                {
                    q[l].sum -= i.second - s;
                    s = i.second;
                    break;
                }
            }
            else
                break;
        }
        if (s > 0)
            push({i.first, s});
        ans += s;
    }
    printf("%lld", ans);
    return 0;
}