/*
 * @FilePath: \c++\test\test.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 12:35:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 50
#define mid ((l + r) >> 1)
struct Node
{
    /* 所要维护的信息 */
} val[N], ori[N];
bool cmp1(Node x, Node y) {} // 原始顺序
bool cmp2(Node x, Node y) {} // 计算顺序
void cdq(int l, int r)
{
    if (l > r)
        return;
    cdq(l, mid);
    sort(val + l, val + mid, cmp2);
    sort(val + mid, val + r, cmp2);
    int p = l;
    for (int i = mid; i < r; i++)
    {
        for (; p < mid && /* 对应偏序满足 */; p++) /* 数据更新 */
            ;
        // [l,p) 向 i 贡献（查询数据结构，前缀还是后缀根据题目要求）
    }
    for (int i = l; i < p; i++) /* 数据还原 */
        ;
    copy(ori + l, ori + r, val + l);
    cdq(mid, r);
    return;
} // 计算 [l,r) 的情况，注意左闭右开
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    return 0;
}