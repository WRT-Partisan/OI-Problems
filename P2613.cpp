/*
 * @FilePath: \c++\P2613.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-09 17:31:28
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
constexpr int p = 19260817;
string sa, sb;
int a, b;
int exgcd(int a, int b, int &x, int &y)
{
    if (b == 0)
        return x = 1, y = 0, a;
    int d = exgcd(b, a % b, y, x);
    y -= a / b * x;
    return d;
}
int inv(int a)
{
    int x, y;
    exgcd(a, p, x, y);
    return (x + p) % p;
}
signed main()
{
    cin >> sa >> sb;
    for (auto i : sa)
        a = ((a * 10) % p + i - '0') % p;
    for (auto i : sb)
        b = ((b * 10) % p + i - '0') % p;
    if (b == 0)
        cout << "Angry!", exit(0);
    cout << a * inv(b) % p;
    return 0;
}