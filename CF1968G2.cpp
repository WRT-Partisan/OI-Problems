/*
 * @FilePath: \c++\CF1968G2.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-24 15:50:48
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, n, l, r;
string s;
struct Set
{
    vector<int> f;
    int cnt;
    void init(int n)
    {
        cnt = n;
        f.resize(n + 2);
        for (int i = 0; i < n + 2; i++)
            f[i] = i;
    }
    int find(int x) { return f[x] == x ? x : f[x] = find(f[x]); }
    void del(int x) { f[x] = find(x + 1); }
} st;
void zf(string s, vector<int> &z)
{
    z[1] = n;
    int lt = 1, rt = 1;
    for (int i = 2; i <= n; i++)
    {
        if (i <= rt)
            z[i] = min(z[i - lt + 1], rt - i + 1);
        while (i + z[i] <= n && s[1 + z[i]] == s[i + z[i]])
            z[i]++;
        if (i + z[i] - 1 > rt)
            lt = i, rt = i + z[i] - 1;
    }
}
signed main()
{
    cin >> t;
    while (t--)
    {
        cin >> n >> l >> r >> s;
        s = " " + s;
        vector<int> z(n + 2, 0);
        zf(s, z);
        st.init(n);
        vector<vector<int>> val(n + 1);
        for (int i = 1; i <= n; i++)
        {
            if (z[i])
                val[z[i]].push_back(i);
            else
                st.del(i);
        }
        vector<int> f(n + 1, 0);
        f[0] = n;
        for (int i = 1; i <= n; i++)
        {
            int p = 1;
            while (p <= n)
            {
                p = st.find(p);
                if (p > n || p + i - 1 > n)
                    break;
                p += i, f[i]++;
            }
            for (auto j : val[i])
                st.del(j);
        }
        for (int i = l, j = n; i <= r; i++)
        {
            while (j >= 0 && f[j] < i)
                j--;
            cout << j << (i == r ? '\n' : ' ');
        }
    }
    return 0;
}