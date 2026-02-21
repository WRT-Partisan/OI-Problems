#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

string a, b;
int c, d;
signed main()
{
    cin >> a >> b;
    scanf("%lld%lld", &c, &d);
    int num = __gcd(c, d);
    c /= num;
    d /= num;
    

    return 0;
}