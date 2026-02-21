/*
 * @FilePath: \c++\ItsMooinTime.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-14 21:04:18
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, f;
string s;
unordered_map<string, int> mp;
set<string> ans;
signed main()
{
    scanf("%lld%lld", &n, &f);
    cin >> s;
    for (int i = 0; i < s.size() - 2; i++)
        if (s[i] != s[i + 1] && s[i + 1] == s[i + 2])
            mp[s.substr(i, 3)]++;
    for (auto i : mp)
        if (i.second >= f)
            ans.insert(i.first);
    for (int i = 0; i < s.size(); i++)
    {
        if (i - 2 >= 0 && s[i - 2] != s[i - 1] && s[i - 1] != s[i])
        {
            string st = "";
            st += s[i - 2];
            st += s[i - 1];
            st += s[i - 1];
            if (mp[st] + 1 >= f && (i + 1 >= s.size() || s.substr(i - 1, 3) != st) && (i + 2 >= s.size() || s.substr(i, 3) != st))
                ans.insert(st);
        }
        if (i - 1 >= 0 && i + 1 < s.size() && s[i - 1] != s[i + 1] && s[i] != s[i + 1])
        {
            string st = "";
            st += s[i - 1];
            st += s[i + 1];
            st += s[i + 1];
            if (mp[st] + 1 >= f && (i - 2 < 0 || s.substr(i - 2, 3) != st) && (i + 2 >= s.size() || s.substr(i, 3) != st))
                ans.insert(st);
        }
        if (i + 2 < s.size() && s[i + 1] == s[i + 2])
        {
            for (char j = 'a'; j <= 'z'; j++)
            {
                if (j != s[i] && j != s[i + 1])
                {
                    string st = "";
                    st += j;
                    st += s[i + 1];
                    st += s[i + 2];
                    if (mp[st] + 1 >= f && (i - 2 < 0 || s.substr(i - 2, 3) != st) && (i - 1 < 0 || s.substr(i - 1, 3) != st))
                        ans.insert(st);
                }
            }
        }
    }
    cout << ans.size() << "\n";
    for (auto i : ans)
        cout << i << "\n";
    return 0;
}
