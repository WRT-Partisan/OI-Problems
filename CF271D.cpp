/*
 * @FilePath: \c++\CF271D.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-09-30 19:12:59
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Hash
{
    int base1 = 13331, base2 = 6151, mod1 = 1e9 + 7, mod2 = 1e9 + 9;
    vector<int> h1, h2, p1, p2;
    void init_hash(string s)
    {
        h1.assign(s.size() + 1, 0);
        h2.assign(s.size() + 1, 0);
        p1.assign(s.size() + 1, 0);
        p2.assign(s.size() + 1, 0);
        p1[0] = p2[0] = 1;
        for (int i = 0; s[i]; i++)
        {
            p1[i + 1] = (p1[i] * base1) % mod1;
            p2[i + 1] = (p2[i] * base2) % mod2;
            h1[i + 1] = (h1[i] * base1 + s[i]) % mod1;
            h2[i + 1] = (h2[i] * base2 + s[i]) % mod2;
        }
    }
    pair<int, int> get_hash(int l, int r)
    {
        int res1 = ((h1[r] - h1[l - 1] * p1[r - l + 1]) % mod1 + mod1) % mod1;
        int res2 = ((h2[r] - h2[l - 1] * p2[r - l + 1]) % mod2 + mod2) % mod2;
        return {res1, res2};
    }
} hh;
struct PairHash
{
    size_t operator()(const pair<int, int> &p) const { return hash<int>()(p.first) ^ hash<int>()(p.second); }
};
int k, book[1505], n;
string s, c;
unordered_set<pair<int, int>, PairHash> st;
signed main()
{
    cin >> s >> c >> k;
    n = s.size();
    for (int i = 0; i < n; i++)
        book[i + 1] = book[i] + !(c[s[i] - 'a'] - '0');
    hh.init_hash(s);
    for (int i = 0; i < n; i++)
        for (int j = i; j < n; j++)
            if (book[j + 1] - book[i] <= k)
                st.insert(hh.get_hash(i + 1, j + 1));
    cout << st.size();
    return 0;
}