/*
 * @FilePath: \c++\P3812.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-05-14 16:09:03
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a;
// n 为元素个数
struct Basis
{
    vector<int> basis;
    // 线性基初始化
    void init() { basis.clear(); }
    // 插入元素
    void add(int w)
    {
        for (auto i : basis)
            w = min(w, w ^ i);
        for (auto &i : basis)
            i = min(i, i ^ w);
        if (w > 0)
            basis.push_back(w);
    }
    // 判断 A 是否可以异或出对应值 x
    bool judge(int w)
    {
        for (auto i : basis)
            w = min(w, w ^ i);
        return w == 0;
    }
    // 计算 A 异或最大值
    int cal_max()
    {
        int res = 0;
        for (auto i : basis)
            if ((res ^ i) > res)
                res ^= i;
        return res;
    }
    // 计算 A 异或最小值
    int cal_min() { return basis.size() < n ? 0 : basis.back() /* 最小值 */; }
    // 计算 A 子集异或第 k 小值（种类）
    int kth_min(int k)
    {
        if (k == 1 && basis.size() < n)
            return 0;
        if (basis.size() < n)
            k--;
        int res = 0;
        for (int i = basis.size() - 1; i >= 0; i--)
        {
            if (basis[i] > 0)
            {
                if (k & 1)
                    res ^= basis[i];
                k >>= 1;
            }
        }
        return res;
    }
    // 线性基合并：将其中一个线性基的元素依次加入另一个线性基
} bs;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a, bs.add(a);
    cout << bs.cal_max();
    return 0;
}