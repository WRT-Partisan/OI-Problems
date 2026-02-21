/*
 * @FilePath: \c++\P914.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-09-21 08:13:45
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n;
string s;
signed main()
{
    scanf("%lld", &n);
    cin >> s;
    for (int i = 0; i < s.size();i++)
    {
        if (s[i]+n>'z')
            s[i] -= 26;
        s[i] += n;
    }
    cout << s;

    return 0;
}