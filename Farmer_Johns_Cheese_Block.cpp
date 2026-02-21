/*
 * @FilePath: \c++\Farmer_Johns_Cheese_Block.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-12-14 20:32:27
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
struct Node
{
    int x, y, z;
    bool operator<(const Node &a) const
    {
        if (this->x == a.x)
        {
            if (this->y == a.y)
                return this->z < a.z;
            return this->y < a.y;
        }
        return this->x < a.x;
    }
};
int n, q, x, y, z, sum, xnum[1005][1005], ynum[1005][1005], znum[1005][1005];
set<Node> st;
signed main()
{
    scanf("%lld%lld", &n, &q);
    while (q--)
    {
        scanf("%lld%lld%lld", &x, &y, &z);
        if (st.count({x, y, z}) == 0)
        {
            st.insert({x, y, z});
            xnum[y][z]++;
            ynum[x][z]++;
            znum[x][y]++;
            if (xnum[y][z] == n)
                sum++;
            if (ynum[x][z] == n)
                sum++;
            if (znum[x][y] == n)
                sum++;
        }
        printf("%lld\n", sum);
    }
    return 0;
}