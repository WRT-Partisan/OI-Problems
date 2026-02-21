/*
 * @FilePath: \c++\P2034.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-03 10:18:38
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, a[100005], f[100005];
deque<int> q = {0};
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        while (!q.empty() && q.front() < i - k - 1)
            q.pop_front();
        f[i] = (q.empty() ? 0 : f[q.front()]) + a[i];
        while (!q.empty() && f[i] <= f[q.back()])
            q.pop_back();
        q.push_back(i);
    }
    cout << accumulate(a + 1, a + n + 1, 0ll) - *min_element(f + n - k, f + n + 1);
    return 0;
}