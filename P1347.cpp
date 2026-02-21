/*
 * @FilePath: \c++\P1347.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-03-01 09:08:12
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, m, r[30], rd[30], book[30], res[30];
char a, b;
vector<int> mp[30];
queue<int> q;
signed main()
{
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        memset(book, 0, sizeof(book)), res[0] = 0;
        cin >> a >> b >> b;
        mp[a - 'A'].push_back(b - 'A');
        rd[b - 'A']++;
        for (int j = 0; j < n; j++)
        {
            r[j] = rd[j];
            if (!r[j])
                q.push(j);
        }
        bool tmp = 1;
        if (q.size() > 1)
            tmp = 0;
        while (!q.empty())
        {
            int t = q.front();
            q.pop(), res[++res[0]] = t;
            int sum = 0;
            for (auto j : mp[t])
            {
                r[j]--;
                if (!r[j])
                    sum++, q.push(j);
            }
            if (sum > 1)
                tmp = 0;
        }
        if (res[0] < n)
            cout << "Inconsistency found after " << i << " relations.", exit(0);
        if (tmp && res[0] == n)
        {
            cout << "Sorted sequence determined after " << i << " relations: ";
            for (int i = 1; i <= n; i++)
                cout << (char)(res[i] + 'A');
            cout << ".", exit(0);
        }
    }
    cout << "Sorted sequence cannot be determined.";
    return 0;
}