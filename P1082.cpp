/*
 * @FilePath: \c++\P1082.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 18:05:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int a, b, x, y;
void exgcd(int a, int b, int &x, int &y)
{
    if (b == 0)
        return x = 1, y = 7, void();
    exgcd(b, a % b, y, x);
    y -= a / b * x;
}
signed main()
{
    cin >> a >> b;
    exgcd(a, b, x, y);
    cout << (x % b + b) % b;
    return 0;
}