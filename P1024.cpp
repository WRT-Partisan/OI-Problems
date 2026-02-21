/*
 * @FilePath: \c++\P1024.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-01-15 09:05:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
double a, b, c, d;
int sum;
double f(double x) { return a * x * x * x + b * x * x + c * x + d; }
signed main()
{
    scanf("%lf%lf%lf%lf", &a, &b, &c, &d);
    for (int i = -100; i < 100; i++)
    {
        double x1 = f(i), x2 = f(i + 1);
        if (x1 == 0)
            printf("%.2lf ", i), sum++;
        if (x1*x2<0)
        {
            while (r-l>=0.001)
        }
    }
    return 0;
}