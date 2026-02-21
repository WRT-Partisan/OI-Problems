/*
 * @FilePath: \c++\P1379.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-10-04 10:31:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string s;
queue<string> q;
unordered_map<string, int> mp;
signed main()
{
    cin >> s, q.push(s);
    while (!q.empty())
    {
        string t = q.front();
        q.pop();
        if (t == "123804765")
            cout << mp[t], exit(0);
        if (t[0] == '0')
        {
            string tmp = t;
            swap(tmp[0], tmp[1]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[0], tmp[1]), swap(tmp[0], tmp[3]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
        else if (t[1] == '0')
        {
            string tmp = t;
            swap(tmp[1], tmp[0]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[1], tmp[0]), swap(tmp[1], tmp[2]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[1], tmp[2]), swap(tmp[1], tmp[4]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
        else if (t[2] == '0')
        {
            string tmp = t;
            swap(tmp[2], tmp[1]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[2], tmp[1]), swap(tmp[2], tmp[5]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
        else if (t[3] == '0')
        {
            string tmp = t;
            swap(tmp[3], tmp[0]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[3], tmp[0]), swap(tmp[3], tmp[4]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[3], tmp[4]), swap(tmp[3], tmp[6]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
        else if (t[4] == '0')
        {
            string tmp = t;
            swap(tmp[4], tmp[1]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[4], tmp[1]), swap(tmp[4], tmp[3]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[4], tmp[3]), swap(tmp[4], tmp[5]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[4], tmp[5]), swap(tmp[4], tmp[7]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
        else if (t[5] == '0')
        {
            string tmp = t;
            swap(tmp[5], tmp[2]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[5], tmp[2]), swap(tmp[5], tmp[4]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[5], tmp[4]), swap(tmp[5], tmp[8]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
        else if (t[6] == '0')
        {
            string tmp = t;
            swap(tmp[6], tmp[3]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[6], tmp[3]), swap(tmp[6], tmp[7]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
        else if (t[7] == '0')
        {
            string tmp = t;
            swap(tmp[7], tmp[6]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[7], tmp[6]), swap(tmp[7], tmp[4]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[7], tmp[4]), swap(tmp[7], tmp[8]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
        else if (t[8] == '0')
        {
            string tmp = t;
            swap(tmp[8], tmp[5]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
            swap(tmp[8], tmp[5]), swap(tmp[8], tmp[7]);
            if (!mp.count(tmp) || mp[tmp] > mp[t] + 1)
                mp[tmp] = mp[t] + 1, q.push(tmp);
        }
    }
    return 0;
}
/*
012
345
678
*/