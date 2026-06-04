/*
 * @FilePath: \c++\ABC459A.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-23 19:53:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int x;
string s = "HelloWorld";
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> x;
    for (int i = 0; i < x - 1; i++)
        cout << s[i];
    for (int i = x; i < s.size(); i++)
        cout << s[i];
    return 0;
}