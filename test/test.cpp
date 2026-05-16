/*
 * @FilePath: \c++\test\test.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 12:35:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
mt19937_64 rnd(time(0));
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cout << (rnd() % 4 + 1);
    return 0;
}
/*
1. 火锅
2. 烧烤
3. 串串
4. 蛋包饭
*/