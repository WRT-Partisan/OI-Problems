/*
 * @FilePath: \c++\CF1019A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-13 22:34:39
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int INF = 1e17;
int n, a, b, m, num;
set<int> id;
multiset<int> sk;
vector<int> cost[3005];
int cal(int x)
{
    multiset<int> tmp = sk;
    int num = x + m, res = 0;
    for (auto a : id)
        for (int i = 0; i < min((int)cost[a].size(), cost[a].size() - num + 1); i++)
            res += cost[a][i], x--, tmp.erase(tmp.find(cost[a][i]));
    if (x < 0)
        return INF;
    for (auto i = tmp.begin(); x--; i = next(i))
        res += *i;
    return res;
}
int ternary_search(int l, int r)
{
    while (r - l > 3)
    {
        int lm = (l + r) >> 1, rm = lm + 1;
        if (cal(lm) >= cal(rm))
            l = lm;
        else
            r = rm;
    }
    int res = l;
    for (int i = l + 1; i <= r; ++i)
        if (cal(res) > cal(i))
            res = i;
    return res;
}
signed main()
{
    cin >> n >> a;
    for (int i = 1; i <= n; i++)
    {
        cin >> a >> b;
        if (a == 1)
            m++;
        else
            id.insert(a), sk.insert(b), cost[a].push_back(b);
    }
    for (auto i : id)
        sort(cost[i].begin(), cost[i].end());
    cout << cal(ternary_search(0, n - m));
    return 0;
}