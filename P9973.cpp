/*
 * @FilePath: \c++\P9973.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-08 17:18:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
signed main()
{
    getline(cin, s);
    printf(s.substr(0, 19) == "You are right, but " ? "AI" : "Human");
    return 0;
}