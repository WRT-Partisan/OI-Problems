/*
 * @FilePath: \c++\test\test.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 12:35:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long

int t, a, b, x, y, ans;

signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> t;
    while (t--)
    {
        cin >> a >> b >> x >> y;
        // 取绝对值得到曼哈顿距离分量
        int dx = abs(x), dy = abs(y);
        
        // 修改开始：新算法
        // 确保 A <= B，否则交换坐标和成本
        if (a > b) {
            swap(a, b);
            swap(dx, dy);
        }
        
        if (a == b) {
            // 成本相等时直接曼哈顿距离乘以 a
            ans = (dx + dy) * a;
        } else {
            int S = dx + dy;  // 最小步数
            // 候选 N1：使 ceil(N/2) >= dx 的最小 N（与 S 同奇偶）
            int N1 = max(S, 2 * dx - 1);
            if ((N1 & 1) != (S & 1)) N1++;
            // 候选 N2：使 floor(N/2) >= dy 的最小 N（与 S 同奇偶）
            int N2 = max(S, 2 * dy);
            if ((N2 & 1) != (S & 1)) N2++;
            
            // 计算给定总步数 N 的最小成本
            auto cost = [&](int N) -> int {
                int O = (N + 1) / 2; // 奇数步个数
                int E = N / 2;       // 偶数步个数
                int used = min(dx, O) + min(dy, E);
                return N * a + (b - a) * (S - used);
            };
            
            ans = min({cost(S), cost(N1), cost(N2)});
        }
        // 修改结束
        
        cout << ans << "\n";
    }
    return 0;
}