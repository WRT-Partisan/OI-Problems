/*
 * @FilePath: \c++\P5410.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-05-24 13:57:42
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
string a, b;
int z[40000005], kz, la, lb, kp;
void zf(string s, int *z)
{
    for (int i = 1, l = 0, r = 0; s[i]; i++)
    {
        // i在区间内且镜像i-l的z-box也在区间内
        // 如果z[i-l]==r-i+1还需向后匹配
        if (i <= r && z[i - l] < r - i + 1)
            z[i] = z[i - l];
        // 1.i>r
        // 2.i-l的z-box刚好在区间或超过区间
        else
        {
            z[i] = max(0ll, r - i + 1);
            // 暴力匹配
            while (s[i + z[i]] != 0 && s[i + z[i]] == s[z[i]])
                z[i]++;
        }
        // 更新l和r，要求r尽量大
        if (i + z[i] - 1 > r)
            l = i, r = i + z[i] - 1;
    }
}
signed main()
{
    cin >> a >> b;
    la = a.size(), lb = b.size();
    zf(b + '#' + a, z);
    z[0] = lb;
    for (int i = 0; i < lb; i++)
        kz ^= (i + 1) * (z[i] + 1);
    for (int i = 1; i <= la; i++)
        kp ^= (z[i + lb] + 1) * i;
    cout << kz << "\n";
    cout << kp;
    return 0;
}