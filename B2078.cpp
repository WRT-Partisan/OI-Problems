/*
 * @FilePath: \c++\B2078.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 09:29:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int k, ans;
string s;
signed main()
{
    cin >> s;
    scanf("%lld", &k);
    for (int i = 0; i < s.size(); i++)
        ans += s[i] - '0' == 3;
    if (ans == k)
        printf("YES");
    else
        printf("NO");
    return 0;
}