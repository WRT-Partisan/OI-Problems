/*
 * @FilePath: \c++\ABC448C.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-03-07 19:53:30
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, q, a[300005], m1, m2, m3, m4, m5, m6, k, b;
bool book[10];
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> q, a[0] = 1e18;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        if (a[i] < a[m1])
            m6 = m5, m5 = m4, m4 = m3, m3 = m2, m2 = m1, m1 = i;
        else if (a[i] < a[m2])
            m6 = m5, m5 = m4, m4 = m3, m3 = m2, m2 = i;
        else if (a[i] < a[m3])
            m6 = m5, m5 = m4, m4 = m3, m3 = i;
        else if (a[i] < a[m4])
            m6 = m5, m5 = m4, m4 = i;
        else if (a[i] < a[m5])
            m6 = m5, m5 = i;
        else if (a[i] < a[m6])
            m6 = i;
    }
    while (q--)
    {
        cin >> k, memset(book, 0, sizeof(book));
        for (int i = 1; i <= k; i++)
        {
            cin >> b;
            if (b == m1)
                book[1] = 1;
            else if (b == m2)
                book[2] = 1;
            else if (b == m3)
                book[3] = 1;
            else if (b == m4)
                book[4] = 1;
            else if (b == m5)
                book[5] = 1;
            else if (b == m6)
                book[6] = 1;
        }
        if (!book[1])
            cout << a[m1] << "\n";
        else if (!book[2])
            cout << a[m2] << "\n";
        else if (!book[3])
            cout << a[m3] << "\n";
        else if (!book[4])
            cout << a[m4] << "\n";
        else if (!book[5])
            cout << a[m5] << "\n";
        else if (!book[6])
            cout << a[m6] << "\n";
    }
    return 0;
}