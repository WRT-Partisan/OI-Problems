/*
 * @FilePath: \c++\ABC405B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-10 20:04:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, a[105], book[105];
unordered_map<int, int> mp;
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i], book[a[i]]++;
    for (int i = 1; i <= m; i++)
    {
        if (book[i] == 0)
        {
            cout << 0;
            return 0;
        }
    }
    for (int i = n; i > 0; i--)
    {
        book[a[i]]--;
        if (book[a[i]] == 0)
        {
            cout << n - i + 1;
            return 0;
        }
    }
    return 0;
}