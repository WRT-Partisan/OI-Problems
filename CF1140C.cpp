/*
 * @FilePath: \c++\CF1140C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 14:44:14
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int t, b;
} a[300005];
int n, k, ans, sum;
priority_queue<int, vector<int>, greater<int>> q;
bool cmp(Node a, Node b) { return a.b > b.b; }
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i].t >> a[i].b;
    sort(a + 1, a + n + 1, cmp);
    for (int i = 1; i <= n; i++)
    {
        sum += a[i].t, q.push(a[i].t);
        if (q.size() > k)
            sum -= q.top(), q.pop();
        ans = max(ans, sum * a[i].b);
    }
    cout << ans;
    return 0;
}