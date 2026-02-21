/*
 * @FilePath: \c++\ABC401B.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-04-12 20:03:53
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, ans;
bool login;
string s;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        cin >> s;
        if (s == "login")
            login = 1;
        else if (s == "logout")
            login = 0;
        else if (s == "private" && login == 0)
            ans++;
    }
    printf("%lld", ans);
    return 0;
}