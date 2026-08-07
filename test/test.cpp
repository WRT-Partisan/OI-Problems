/*
 * @FilePath: \c++\test\test.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 12:35:01
 */
#include <bits/stdc++.h>
using namespace std;
constexpr int mod = 1'000'000'007;
int n, c[1'000'005], d[1'000'005], f[1'000'005]; // c[x]:B到达节点x的概率
vector<int> v[1'000'005];
bool lefson[1'000'005];
long long inv(long long x)
{
    long long ret = 1ll;
    for (int i = mod - 2; i; i >>= 1)
    {
        if (i & 1)
            ret = ret * x % mod;
        x = x * x % mod;
    }
    return ret;
}
void dfs(int x, int las)
{
    int sons = 0;
    for (int i : v[x])
        if (i != las)
            ++sons;
    for (int i : v[x])
        if (i != las)
        {
            f[i] = x, d[i] = d[x] + 1;
            c[i] = c[x] * inv(sons) % mod;
            if (v[i].size() == 1u)
                lefson[x] = 1;
            dfs(i, x);
        }
}
long long bfs(int S)
{
    long long ret = 0ll;
    vector<int> now; // now:当前层节点集合
    vector<int> nxt; // nxt:下一层节点集合
    now.push_back(S);
    while (!now.empty())
    {
        int lef = 0; // 记录当前深度的节点中,有叶子节点的节点数
        for (int i : now)
            if (lefson[i])
                ++lef;
        if (lef >= 2)
        { // 递归到 now 中的每个节点
            for (int i : now)
                if (v[i].size() != 1u)
                    ret = (ret + c[i]) % mod;
            for (int i : now)
                ret = (ret + bfs(i)) % mod;
            break;
        }
        nxt.clear();
        for (int i : now)
            for (int j : v[i])
                if (f[j] == i)
                    nxt.push_back(j);
        swap(nxt, now);
    }
    return ret;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n - 1; i++)
    {
        static int x, y;
        cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    c[1] = 1, dfs(1, 0);
    long long ans = bfs(1);
    ans = (ans % mod + mod) % mod;
    cout << ans << '\n';
    return 0;
}