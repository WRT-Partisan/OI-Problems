/*
 * @FilePath: \c++\CF2149C.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-06 19:12:37
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, k, a[200005], sum;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        sum = 0;
        unordered_map<int, int> f;
        cin >> n >> k;
        for (int i = 1; i <= n; i++)
            cin >> a[i], f[a[i]]++;
        for (int i = 0; i < k; i++)
            if (!f.count(i))
                sum++;
        cout << max(sum, f[k]) << "\n";
    }
    return 0;
}