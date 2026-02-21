/*
 * @FilePath: \c++\P1886.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-08-12 15:59:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, k, a[1000005], mx = -1e18, mn = 1e18;
deque<int> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
    {
        while (!q.empty() && q.front() + k <= i)
            q.pop_front();
        while (!q.empty() && a[q.back()] >= a[i])
            q.pop_back();
        q.push_back(i);
        if (!q.empty() && i >= k)
            cout << a[q.front()] << " ";
    }
    q.clear(), cout << "\n";
    for (int i = 1; i <= n; i++)
    {
        while (!q.empty() && q.front() + k <= i)
            q.pop_front();
        while (!q.empty() && a[q.back()] <= a[i])
            q.pop_back();
        q.push_back(i);
        if (!q.empty() && i >= k)
            cout << a[q.front()] << " ";
    }
    return 0;
}