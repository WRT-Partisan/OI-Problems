/*
 * @FilePath: \c++\ABC436A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-12-13 19:51:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> s;
    for (int i = 1; i <= n - s.size(); i++)
        cout << "o";
    cout << s;
    return 0;
}