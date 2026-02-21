/*
 * @FilePath: \c++\array.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-18 20:06:20
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, a[100005], d1, d2, s1[100005], c1, s2[100005], c2;
void clear() { d1 = d2 = c1 = c2 = 0, memset(s1, 0, sizeof(s1)), memset(s2, 0, sizeof(s2)); }
signed main()
{
    freopen("array.in", "r", stdin);
    freopen("array.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    if (n == 2)
        cout << "1 " << a[1] << "\n1 " << a[2], exit(0);
    if (n == 3)
        cout << "1 " << a[1] << "\n2 " << a[2] << " " << a[3], exit(0);
    if (n == 4)
        cout << "2 " << a[1] << " " << a[2] << "\n2 " << a[3] << " " << a[4], exit(0);
    // 1234
    if (a[2] - a[1] == a[3] - a[2] && a[3] - a[2] == a[4] - a[3])
    {
        d1 = a[2] - a[1];
        s1[++c1] = a[1], s1[++c1] = a[2], s1[++c1] = a[3], s1[++c1] = a[4];
        for (int i = 5; i <= n; i++)
        {
            if (a[i] - s1[c1] == d1)
                s1[++c1] = a[i];
            else if (c2 == 0)
                s2[++c2] = a[i];
            else if (c2 == 1)
                d2 = a[i] - s2[c2], s2[++c2] = a[i];
            else if (a[i] - s2[c2] == d2)
                s2[++c2] = a[i];
            else
                break;
        }
        if (c1 + c2 == n)
        {
            cout << c1 << " ";
            for (int i = 1; i <= c1; i++)
                cout << s1[i] << " ";
            cout << "\n";
            cout << c2 << " ";
            for (int i = 1; i <= c2; i++)
                cout << s2[i] << " ";
            return 0;
        }
    }
    // 123 4
    clear();
    if (a[2] - a[1] == a[3] - a[2])
    {
        d1 = a[2] - a[1];
        s1[++c1] = a[1], s1[++c1] = a[2], s1[++c1] = a[3], s2[++c2] = a[4];
        for (int i = 5; i <= n; i++)
        {
            if (a[i] - s1[c1] == d1)
                s1[++c1] = a[i];
            else if (c2 == 1)
                d2 = a[i] - s2[c2], s2[++c2] = a[i];
            else if (a[i] - s2[c2] == d2)
                s2[++c2] = a[i];
            else
                break;
        }
        if (c1 + c2 == n)
        {
            cout << c1 << " ";
            for (int i = 1; i <= c1; i++)
                cout << s1[i] << " ";
            cout << "\n";
            cout << c2 << " ";
            for (int i = 1; i <= c2; i++)
                cout << s2[i] << " ";
            return 0;
        }
    }
    // 124 3
    clear();
    if (a[2] - a[1] == a[4] - a[2])
    {
        d1 = a[2] - a[1];
        s1[++c1] = a[1], s1[++c1] = a[2], s1[++c1] = a[4], s2[++c2] = a[3];
        for (int i = 5; i <= n; i++)
        {
            if (a[i] - s1[c1] == d1)
                s1[++c1] = a[i];
            else if (c2 == 1)
                d2 = a[i] - s2[c2], s2[++c2] = a[i];
            else if (a[i] - s2[c2] == d2)
                s2[++c2] = a[i];
            else
                break;
        }
        if (c1 + c2 == n)
        {
            cout << c1 << " ";
            for (int i = 1; i <= c1; i++)
                cout << s1[i] << " ";
            cout << "\n";
            cout << c2 << " ";
            for (int i = 1; i <= c2; i++)
                cout << s2[i] << " ";
            return 0;
        }
    }
    // 134 2
    clear();
    if (a[3] - a[1] == a[4] - a[3])
    {
        d1 = a[3] - a[1];
        s1[++c1] = a[1], s1[++c1] = a[3], s1[++c1] = a[4], s2[++c2] = a[2];
        for (int i = 5; i <= n; i++)
        {
            if (a[i] - s1[c1] == d1)
                s1[++c1] = a[i];
            else if (c2 == 1)
                d2 = a[i] - s2[c2], s2[++c2] = a[i];
            else if (a[i] - s2[c2] == d2)
                s2[++c2] = a[i];
            else
                break;
        }
        if (c1 + c2 == n)
        {
            cout << c1 << " ";
            for (int i = 1; i <= c1; i++)
                cout << s1[i] << " ";
            cout << "\n";
            cout << c2 << " ";
            for (int i = 1; i <= c2; i++)
                cout << s2[i] << " ";
            return 0;
        }
    }
    // 234 1
    clear();
    if (a[3] - a[2] == a[4] - a[3])
    {
        d1 = a[3] - a[2];
        s1[++c1] = a[2], s1[++c1] = a[3], s1[++c1] = a[4], s2[++c2] = a[1];
        for (int i = 5; i <= n; i++)
        {
            if (a[i] - s1[c1] == d1)
                s1[++c1] = a[i];
            else if (c2 == 1)
                d2 = a[i] - s2[c2], s2[++c2] = a[i];
            else if (a[i] - s2[c2] == d2)
                s2[++c2] = a[i];
            else
                break;
        }
        if (c1 + c2 == n)
        {
            cout << c1 << " ";
            for (int i = 1; i <= c1; i++)
                cout << s1[i] << " ";
            cout << "\n";
            cout << c2 << " ";
            for (int i = 1; i <= c2; i++)
                cout << s2[i] << " ";
            return 0;
        }
    }
    // 12 34
    clear();
    d1 = a[2] - a[1], d2 = a[4] - a[3];
    s1[++c1] = a[1], s1[++c1] = a[2], s2[++c2] = a[3], s2[++c2] = a[4];
    for (int i = 5; i <= n; i++)
    {
        if (a[i] - s1[c1] == d1)
            s1[++c1] = a[i];
        else if (a[i] - s2[c2] == d2)
            s2[++c2] = a[i];
        else
            break;
    }
    if (c1 + c2 == n)
    {
        cout << c1 << " ";
        for (int i = 1; i <= c1; i++)
            cout << s1[i] << " ";
        cout << "\n";
        cout << c2 << " ";
        for (int i = 1; i <= c2; i++)
            cout << s2[i] << " ";
        return 0;
    }
    // 13 24
    clear();
    d1 = a[3] - a[1], d2 = a[4] - a[2];
    s1[++c1] = a[1], s1[++c1] = a[3], s2[++c2] = a[2], s2[++c2] = a[4];
    for (int i = 5; i <= n; i++)
    {
        if (a[i] - s1[c1] == d1)
            s1[++c1] = a[i];
        else if (a[i] - s2[c2] == d2)
            s2[++c2] = a[i];
        else
            break;
    }
    if (c1 + c2 == n)
    {
        cout << c1 << " ";
        for (int i = 1; i <= c1; i++)
            cout << s1[i] << " ";
        cout << "\n";
        cout << c2 << " ";
        for (int i = 1; i <= c2; i++)
            cout << s2[i] << " ";
        return 0;
    }
    // 14 23
    clear();
    d1 = a[4] - a[1], d2 = a[3] - a[2];
    s1[++c1] = a[1], s1[++c1] = a[4], s2[++c2] = a[2], s2[++c2] = a[3];
    for (int i = 5; i <= n; i++)
    {
        if (a[i] - s1[c1] == d1)
            s1[++c1] = a[i];
        else if (a[i] - s2[c2] == d2)
            s2[++c2] = a[i];
        else
            break;
    }
    if (c1 + c2 == n)
    {
        cout << c1 << " ";
        for (int i = 1; i <= c1; i++)
            cout << s1[i] << " ";
        cout << "\n";
        cout << c2 << " ";
        for (int i = 1; i <= c2; i++)
            cout << s2[i] << " ";
        return 0;
    }
    cout << "No solution";
    return 0;
}