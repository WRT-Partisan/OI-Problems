/*
 * @FilePath: \c++\CF2149D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-06 19:22:11
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> s;
        int sum = 0, sa = 0, lt = 0, rt = n - 1;
        while (s[lt] != 'a' && lt < n)
            lt++;
        while (s[rt] != 'a' && rt >= 0)
            rt--;
        if (lt >= rt - 1)
        {
            cout << "0\n";
            continue;
        }
        for (int i = 0; i < n; i++)
            if (s[i] == 'a')
                sum += i, sa++;
        int midl = sum / sa, midr = (sum + sa - 1) / sa;
        while (s[midl] != 'a' && midl >= 0)
            midl--;
        while (s[midr] != 'a' && midr < n)
            midr++;
        int ls = 0, rs = 0, ml = 0, mr = 0, ansa = 0;
        for (int i = midl - 1; i >= 0; i--)
            if (s[i] == 'a')
                ml += midl - i - ls - 1, ls++;
        for (int i = midl + 1; i < n; i++)
            if (s[i] == 'a')
                ml += i - midl - rs - 1, rs++;
        ls = rs = 0;
        for (int i = midr - 1; i >= 0; i--)
            if (s[i] == 'a')
                mr += midr - i - ls - 1, ls++;
        for (int i = midr + 1; i < n; i++)
            if (s[i] == 'a')
                mr += i - midr - rs - 1, rs++;
        ansa = min(ml, mr);

        sum = 0, sa = 0, lt = 0, rt = n - 1;
        while (s[lt] != 'b' && lt < n)
            lt++;
        while (s[rt] != 'b' && rt >= 0)
            rt--;
        if (lt >= rt - 1)
        {
            cout << "0\n";
            continue;
        }
        for (int i = 0; i < n; i++)
            if (s[i] == 'b')
                sum += i, sa++;
        midl = sum / sa, midr = (sum + sa - 1) / sa;
        while (s[midl] != 'b' && midl >= 0)
            midl--;
        while (s[midr] != 'b' && midr < n)
            midr++;
        ls = 0, rs = 0, ml = 0, mr = 0;
        int ansb = 0;
        for (int i = midl - 1; i >= 0; i--)
            if (s[i] == 'b')
                ml += midl - i - ls - 1, ls++;
        for (int i = midl + 1; i < n; i++)
            if (s[i] == 'b')
                ml += i - midl - rs - 1, rs++;
        ls = rs = 0;
        for (int i = midr - 1; i >= 0; i--)
            if (s[i] == 'b')
                mr += midr - i - ls - 1, ls++;
        for (int i = midr + 1; i < n; i++)
            if (s[i] == 'b')
                mr += i - midr - rs - 1, rs++;
        ansb = min(ml, mr);
        cout << min(ansa, ansb) << "\n";
    }
    return 0;
}