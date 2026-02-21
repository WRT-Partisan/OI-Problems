/*
 * @FilePath: \c++\P9868.cpp
 * @Description: Ich hab zulang nur zugeseh n.
 * @Author: WRT_Partisan
 * @Date: 2024-08-16 07:51:59
 * @Version: 0.0.1
 * @LastEditors: WRT_Partisan
 * @LastEditTime: 2024-08-16 08:07:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m;
string w[3005];
bool cmp(char x, char y) { return x > y; }
signed main()
{
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++)
    {
        cin >> w[i];
        sort(w[i].begin(), w[i].end(), cmp);
    }
    for (int i = 1; i <= n; i++)
    {
        sort(w[i].begin(), w[i].end());
        int ans = 1;
        for (int j = 1; j <= n; j++)
        {
            if (i != j && w[i] >= w[j])
            {
                ans = 0;
                break;
            }
        }
        printf("%lld", ans);
        sort(w[i].begin(), w[i].end(), cmp);
    }

    return 0;
}