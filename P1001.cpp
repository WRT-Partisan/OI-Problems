#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

void two_pointer()
{
    for (int l = 1, r = 0; l <= n; l++)
    {
        while (r < n && /* 推进条件 */)
            push(++r);
        pull(l);
    }
}