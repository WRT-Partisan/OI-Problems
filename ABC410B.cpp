/*
 * @FilePath: \c++\ABC410B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-06-14 19:59:52
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, q, box[105], x;
signed main()
{
    cin >> n >> q;
    for (int i = 1; i <= q; i++)
    {
        cin >> x;
        if (x)
            box[x]++, cout << x << " ";
        else
        {
            int minn = 1;
            for (int i = 2; i <= n; i++)
                if (box[i] < box[minn])
                    minn = i;
            box[minn]++;
            cout << minn << " ";
        }
    }
    return 0;
}