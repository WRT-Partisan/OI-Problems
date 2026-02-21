/*
 * @FilePath: \c++\ABC425B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-27 19:54:56
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[15], sum;
bool book[15];
unordered_map<int, int> mp;
signed main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        if (a[i] != -1)
            mp[a[i]]++, book[a[i]] = 1;
        else
            sum++;
    }
    if (mp.size() + sum != n)
        cout << "No", exit(0);
    cout << "Yes\n";
    for (int i = 1; i <= n; i++)
    {
        if (a[i] != -1)
        {
            cout << a[i] << " ";
            continue;
        }
        for (int j = 1; j <= n; j++)
        {
            if (!book[j])
            {
                book[j] = 1, cout << j << " ";
                break;
            }
        }
    }
    return 0;
}