/*
 * @FilePath: \c++\B2112.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-02 14:02:40
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;

int n;
string s1, s2;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        cin >> s1 >> s2;
        if (s1 == s2)
            printf("Tie\n");
        else if ((s1[0] == 'R' && s2[0] == 'S') || (s1[0] == 'S' && s2[0] == 'P') || (s1[0] == 'P' && s2[0] == 'R'))
            printf("Player1\n");
        else
            printf("Player2\n");
    }

    return 0;
}