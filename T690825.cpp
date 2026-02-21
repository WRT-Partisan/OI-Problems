/*
 * @FilePath: \c++\T690825.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 23:10:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
string s;
int num[1000005], n;
signed main()
{
    ifstream cin("number.in");
    ofstream cout("number.out");
    cin >> s;
    for (auto i : s)
        if (i >= '0' && i <= '9')
            num[++n] = i - '0';
    sort(num + 1, num + n + 1);
    if (num[n] == 0)
        cout << 0, exit(0);
    for (int i = n; i > 0; i--)
        cout << num[i];
    return 0;
}