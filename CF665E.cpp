/*
 * @FilePath: \c++\CF665E.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-02-22 13:33:00
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
int n, k, a, sum, ans;
struct Trie
{
    int nxt[20001000][2], num[20001000], cnt = 1;
    void insert(int x)
    {
        int pos = 1;
        for (int i = 30; i >= 0; i--) // 定长二进制串
        {
            int c = (x >> i) & 1;
            if (nxt[pos][c] == 0)
                nxt[pos][c] = ++cnt;
            pos = nxt[pos][c];
            num[pos]++;
        }
    } // 从高位到低位存
    int find(int x)
    {
        int pos = 1, sum = 0;
        for (int i = 30; i >= 0; i--)
        {
            int c = (x >> i) & 1; // sum[r] 的第 i 位
            int p = (k >> i) & 1; // k 的第 i 位
            // 可以分四种情况分类讨论
            // if (c == 0 && p == 0)
            //     sum += num[nxt[pos][1]], pos = nxt[pos][0];
            // else if (c == 0 && p == 1)
            //     pos = nxt[pos][1];
            // else if (c == 1 && p == 0)
            //     sum += num[nxt[pos][0]], pos = nxt[pos][1];
            // else if (c == 1 && p == 1)
            //     pos = nxt[pos][0];
            if (p == 0)
                sum += num[nxt[pos][c ^ 1]];
            // 当 k 的第 i 位为 0，sum[r] 与相反值进行异或一定大于等于 k
            pos = nxt[pos][c ^ p];
        }
        sum += num[pos]; // 统计叶子节点的情况
        return sum;
    }
} trie;
signed main()
{
    scanf("%lld%lld", &n, &k);
    for (int i = 1; i <= n; i++)
    {
        trie.insert(sum);
        scanf("%lld", &a);
        sum ^= a;
        ans += trie.find(sum);
    }
    printf("%lld", ans);
    return 0;
}