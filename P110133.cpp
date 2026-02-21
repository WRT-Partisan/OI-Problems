/*
 * @FilePath: \c++\P110133.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-07 16:25:23
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    unsigned x;
    int id, num;
    bool operator<(const Node &a) const { return this->x == a.x ? this->num < a.num : this->x > a.x; }
};
int n;
unsigned seed, ans;
priority_queue<Node> q;
bool book[10000005];
unsigned rnd()
{
    seed ^= seed << 13;
    seed ^= seed >> 17;
    seed ^= seed << 5;
    return (seed ^ ans) & 0xffffff;
}
signed main()
{
    freopen("heap.in", "r", stdin);
    freopen("heap.out", "w", stdout);
    cin >> n >> seed;
    for (int i = 1; i <= n; i++)
        q.push({rnd(), i, 1});
    for (int i = 1; i < n; i++)
    {
        int num = rnd() % 3;
        if (num == 0)
        {
            while (!q.empty() && book[q.top().id])
                q.pop();
            if (!q.empty())
                ans ^= q.top().x;
        }
        else if (num == 1)
        {
            while (!q.empty() && book[q.top().id])
                q.pop();
            if (q.empty())
                continue;
            Node t = q.top();
            q.pop();
            q.push({rnd(), t.id, t.num + 1});
        }
        else if (num == 2)
        {
            int idx = rnd() % n + 1;
            book[idx] = 1;
        }
    }
    cout << ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}