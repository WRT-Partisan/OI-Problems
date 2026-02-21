/*
 * @FilePath: \c++\P2949.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-28 13:05:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    int d, p;
    bool operator<(const Node &a) const { return this->d < a.d; }
} a[100005];
int n, s;
priority_queue<int, vector<int>, greater<int>> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i].d >> a[i].p;
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
    {
        if (q.size() < a[i].d)
            s += a[i].p, q.push(a[i].p);
        else if (q.top() < a[i].p)
            s += a[i].p - q.top(), q.pop(), q.push(a[i].p);
    }
    cout << s;
    return 0;
}