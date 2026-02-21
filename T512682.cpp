/*
 * @FilePath: \c++\T512682.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-23 09:50:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t;
string s;
signed main()
{
    scanf("%lld", &t);
    while (t--)
    {
        cin >> s;
        if (s[0] != 'P' && s[0] != 'B' && s[0] != 'C' && s[0] != 'A' && s[0] != 'S' && s[0] != 'U' && s[0] != 'T')
            cout << "https://www.luogu.com.cn/problem/P" << s << "\n";
        else
            cout << "https://www.luogu.com.cn/problem/" << s << "\n";
    }
    return 0;
}