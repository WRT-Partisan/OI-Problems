/*
 * @FilePath: \c++\ABC409B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-07 19:56:19
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[105];
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int i = n; i >= 1; i--)
    {
        int sum = 0;
        for (int j = n; j >= 1; j--)
        {
            if (a[j] >= i)
                sum++;
            else
                break;
        }
        if (sum >= i)
        {
            cout << i;
            return 0;
        }
    }
    cout << 0;
    return 0;
}