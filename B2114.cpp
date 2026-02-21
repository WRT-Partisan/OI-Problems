/*
 * @FilePath: \c++\B2114.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-02 14:26:13
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
signed main()
{
    cin >> s;
    for (int i = 0; i < s.size();i++)
    {
        if (s[i]=='A')
            printf("T");
        else if (s[i]=='G')
            printf("C");
        else if (s[i]=='T')
            printf("A");
        else if (s[i]=='C')
            printf("G");
    }

        return 0;
}