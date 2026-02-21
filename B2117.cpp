/*
 * @FilePath: \c++\B2117.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-02 15:34:06
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n;
string s;
signed main()
{
    scanf("%lld", &n);
    while (n--)
    {
        cin >> s;
        if (s[0]>='a' && s[0]<='z')
            s[0] -= 'a' - 'A';
        for (int i = 1; i < s.size();i++)
            if (s[i]>='A' && s[i]<='Z')
                s[i] += 'a' - 'A';
        cout << s << "\n";
    }

    return 0;
}