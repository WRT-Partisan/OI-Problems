/*
 * @FilePath: \c++\P11361.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-20 15:55:57
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
struct Node
{
    string a, b;
    bool operator==(const Node &x) const { return this->a == x.a && this->b == x.b; }
};
struct NodeHash
{
    size_t operator()(const Node &x) const { return hash<string>()(x.a) ^ hash<string>()(x.b); }
};
int t, n;
string s1, s2, t1, t2;
unordered_set<Node, NodeHash> st;
int dfs(int x)
{
    int res = 0;
    for (int i = 0; i < n; i++)
        res += s1[i] == s2[i];
    for (int i = 1; i < n; i++)
    {
        if (t1[i - 1] == '0')
            continue;
        if (t1[i] == '0')
        {
            i++;
            continue;
        }
        swap(s1[i - 1], s1[i]);
        if (st.count({s1, s2}) == 0)
            st.insert({s1, s2}), res = max(res, dfs(x + 1));
        swap(s1[i - 1], s1[i]);
    }
    for (int i = 1; i < n; i++)
    {
        if (t2[i - 1] == '0')
            continue;
        if (t2[i] == '0')
        {
            i++;
            continue;
        }
        swap(s2[i - 1], s2[i]);
        if (st.count({s1, s2}) == 0)
            st.insert({s1, s2}), res = max(res, dfs(x + 1));
        swap(s2[i - 1], s2[i]);
    }
    return res;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> n >> s1 >> s2 >> t1 >> t2;
        bool tmp = 1;
        for (int i = 1; i < n; i++)
        {
            if (s1[i] != s1[i - 1])
            {
                tmp = 0;
                break;
            }
        }
        if (tmp)
        {
            int sum = 0;
            for (int i = 0; i < n; i++)
                sum += s2[i] == s1[0];
            cout << sum << "\n";
        }
        else if (t1 == t2)
        {
            int sa0 = 0, sb0 = 0, sa1 = 0, sb1 = 0, sum = 0;
            for (int i = 0; i < n; i++)
            {
                if (t1[i] == '0')
                    sum += min(sa0, sb0) + min(sa1, sb1) + (s1[i] == s2[i]), sa0 = sb0 = sa1 = sb1 = 0;
                else
                {
                    if (s1[i] == '0')
                        sa0++;
                    else
                        sa1++;
                    if (s2[i] == '0')
                        sb0++;
                    else
                        sb1++;
                }
            }
            sum += min(sa0, sb0) + min(sa1, sb1);
            cout << sum << "\n";
        }
        else if (n <= 10)
            st.clear(), cout << dfs(0) << "\n";
        else
        {
            int p1 = 0, p2 = 0, lt0 = 0, lt1 = 0, rt0 = 0, rt1 = 0, ml0 = 0, ml1 = 0, mr0 = 0, mr1 = 0;
            for (int i = 0; i < n; i++)
            {
                if (t1[i] == '0')
                    p1 = i;
                if (t2[i] == '0')
                    p2 = i;
            }
            if (p1 > p2)
                swap(p1, p2), swap(s1, s2);
            for (int i = 0; i <= p1; i++)
            {
                if (s1[i] == '0')
                    lt0++;
                else
                    lt1++;
            }
            for (int i = p1 + 1; i < n; i++)
            {
                if (s1[i] == '0')
                    mr0++;
                else
                    mr1++;
            }
            for (int i = 0; i < p2; i++)
            {
                if (s2[i] == '0')
                    ml0++;
                else
                    ml1++;
            }
            for (int i = p2; i < n; i++)
            {
                if (s2[i] == '0')
                    rt0++;
                else
                    rt1++;
            }
            cout << lt0 + lt1 + rt0 + rt1 << "\n";
        }
    }
    return 0;
}