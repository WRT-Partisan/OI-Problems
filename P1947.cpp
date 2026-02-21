/*
 * @FilePath: \c++\P1947.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-19 10:02:56
 */
#include <bits/stdc++.h>
using namespace std;
extern "C" int Seniorious(int);
extern "C" int Chtholly(int n, int c)
{
    int l = 1, r = n;
    while (l < r)
    {
        int mid = (l + r) >> 1, op = Seniorious(mid);
        if (op == -1)
            l = mid + 1;
        else if (op == 1)
            r = mid - 1;
        else
            return mid;
    }
    return l;
}
signed main()
{
    return 0;
}