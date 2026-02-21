/*
 * @FilePath: \c++\B3644.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-21 18:02:33
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a, rd[105];
vector<int> mp[105];
queue<int> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        while (cin >> a)
        {
            if (a == 0)
                break;
            mp[i].push_back(a), rd[a]++;
        }
    }
    for (int i = 1; i <= n; i++)
        if (rd[i] == 0)
            q.push(i);
    while (!q.empty())
    {
        int t = q.front();
        q.pop(), cout << t << " ";
        for (auto i : mp[t])
        {
            rd[i]--;
            if (rd[i] == 0)
                q.push(i);
        }
    }
    return 0;
}