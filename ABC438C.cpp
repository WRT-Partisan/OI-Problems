/*
 * @FilePath: \c++\ABC438C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-27 19:52:58
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a, st[200005], top;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a;
        st[++top] = a;
        if (top >= 4 && st[top] == st[top - 1] && st[top] == st[top - 2] && st[top] == st[top - 3])
            top -= 4;
    }
    cout << top;
    return 0;
}