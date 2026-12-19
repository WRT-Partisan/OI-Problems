/*
 * @FilePath: \c++\P1177.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-10-24 13:47:21
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[100005], b[100005];
void gbsort(int l, int r)
{
    if (l >= r)
        return;
    int mid = (l + r) >> 1;
    gbsort(l, mid);
    gbsort(mid + 1, r);
    for (int i = l, lt = l, rt = mid + 1; i <= r; i++)
    {
        if (rt > r || (lt <= mid && a[lt] <= a[rt]))
            b[i] = a[lt++];
        else
            b[i] = a[rt++];
    }
    for (int i = l; i <= r; i++)
        a[i] = b[i];
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    gbsort(1, n);
    for (int i = 1; i <= n; i++)
        cout << a[i] << " ";
    return 0;
}