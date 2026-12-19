/*
 * @FilePath: \c++\CF925C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-02 19:45:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, b[100005], mn = 1e18, p, ans[100005];
queue<int> q[100005];
int g(int x)
{
    int res = 0;
    for (; x; x >>= 1)
        res++;
    return res - 1;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> b[i];
        if (b[i] < mn)
            mn = b[i], p = i;
    }
    for (int i = 1; i <= n; i++)
        if (i != p)
            q[g(b[i])].push(b[i]);
    ans[1] = mn;
    for (int i = 2, ps = 0, ls = g(mn); i <= n; i++, ps = 0)
    {
        while ((q[ps].empty() || (mn >> ps & 1)) && ps <= ls - 1)
            ps++;
        if (ps > ls - 1)
        {
            int num = ls + 1;
            while (q[num].empty() && num <= 60)
                num++;
            if (num > 60)
                cout << "No", exit(0);
            mn ^= q[num].front();
            ans[i] = q[num].front();
            q[num].pop(), ls = num;
        }
        else
        {
            mn ^= q[ps].front();
            ans[i] = q[ps].front();
            q[ps].pop();
        }
    }
    cout << "Yes\n";
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " ";
    return 0;
}