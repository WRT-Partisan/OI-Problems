/*
 * @FilePath: \c++\ABC398B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-22 21:20:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, t[15];
signed main()
{
    for (int i = 1; i <= 7; i++)
        scanf("%lld", &a), t[a]++;
    sort(t + 1, t + 14);
    if (t[13] >= 3 && t[12] >= 2)
        printf("Yes");
    else
        printf("No");
    return 0;
}