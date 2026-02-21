/*
 * @FilePath: \c++\B2090.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-19 14:21:25
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n,a,s1,s2,s3,s4;
signed main()
{
    scanf("%lld",&n);
    for (int i=1;i<=n;i++)
    {
        scanf("%lld",&a);
        if (a<=18) s1++;
        else if (a<=35) s2++;
        else if (a<=60) s3++;
        else s4++;
    }
    printf("%.2f%%\n%.2f%%\n%.2f%%\n%.2f%%",(double)(s1*100)/n,(double)(s2*100)/n,(double)(s3*100)/n,(double)(s4*100)/n);
        return 0;
}