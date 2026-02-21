/*
 * @FilePath: \c++\ABC401E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 20:36:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, u, v, f[200005], num[200005], maxx;
vector<int> mp[200005];
vector<int> mp2[200005];
unordered_set<int> st;
void init(int n)
{
    for (int i = 1; i <= n; i++)
        f[i] = i, num[i] = 1;
    maxx = 1;
}
int bfind(int x) { return x == f[x] ? x : f[x] = bfind(f[x]); }
void merge(int x, int y)
{
    if (bfind(x) != bfind(y))
        num[bfind(x)] += num[bfind(y)], maxx = max(maxx, num[bfind(x)]), f[bfind(y)] = bfind(x);
} // y->x
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= m; i++)
    {
        scanf("%lld%lld", &u, &v);
        if (u < v)
            swap(u, v);
        mp[u].push_back(v);  // big->small
        mp2[v].push_back(u); // small->big
    }
    init(n);
    for (int i = 1; i <= n; i++)
    {
        if (i > 1 && mp[i].size() == 0)
        {
            printf("-1\n");
            if (st.count(i))
                st.erase(i);
            for (auto j : mp2[i])
                st.insert(j);
            continue;
        }
        for (auto j : mp[i])
            merge(j, i);
        if (maxx < i)
        {
            printf("-1\n");
            if (st.count(i))
                st.erase(i);
            for (auto j : mp2[i])
                st.insert(j);
            continue;
        }
        if (st.count(i))
            st.erase(i);
        for (auto j : mp2[i])
            st.insert(j);
        cout << st.size() << endl;
    }
    return 0;
}