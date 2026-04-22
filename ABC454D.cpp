/*
 * @FilePath: \c++\ABC454D.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-04-18 19:47:29
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int t;
string a, b, aa, bb;
deque<char> q;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> a >> b, aa = bb = "", q.clear();
        for (auto i : a)
        {
            if (i == ')' && q.size() >= 3 && q[0] == 'x' && q[1] == 'x' && q[2] == '(')
                q.pop_front(), q.pop_front(), q.pop_front(), q.push_front('x'), q.push_front('x');
            else
                q.push_front(i);
        }
        for (auto i : q)
            aa += i;
        q.clear();
        for (auto i : b)
        {
            if (i == ')' && q.size() >= 3 && q[0] == 'x' && q[1] == 'x' && q[2] == '(')
                q.pop_front(), q.pop_front(), q.pop_front(), q.push_front('x'), q.push_front('x');
            else
                q.push_front(i);
        }
        for (auto i : q)
            bb += i;
        cout << (aa == bb ? "Yes\n" : "No\n");
    }
    return 0;
}