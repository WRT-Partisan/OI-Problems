/*
 * @FilePath: \c++\CF1506G.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-07-07 11:13:08
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int t, cnt[30];
string s, ans;
stack<char> st;
bool book[30];
signed main()
{
    cin >> t;
    while (t--)
    {
        memset(book, 0, sizeof(book));
        memset(cnt, 0, sizeof(cnt));
        ans = "";
        while (!st.empty())
            st.pop();
        cin >> s;
        for (auto i : s)
            cnt[i - 'a']++;
        for (auto i : s)
        {
            if (!book[i - 'a'])
            {
                while (!st.empty() && cnt[st.top() - 'a'] && i > st.top())
                    book[st.top() - 'a'] = 0, st.pop();
                if (!book[i - 'a'])
                    st.push(i), book[i - 'a'] = 1;
            }
            cnt[i - 'a']--;
        }
        while (!st.empty())
            ans += st.top(), st.pop();
        reverse(ans.begin(), ans.end());
        cout << ans << "\n";
    }
    return 0;
}