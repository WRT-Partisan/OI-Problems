/*
 * @FilePath: \c++\Atcoder_Practice_A.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 18:22:10
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, c;
string s;
signed main()
{
    scanf("%lld%lld%lld", &a, &b, &c);
    cin >> s;
    printf("%lld ", a + b + c);
    cout << s;
    return 0;
}