/*
 * @FilePath: \c++\test\test.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-10-20 12:35:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
ifstream fin("matrix.in");
ofstream fout("matrix.out");
constexpr int INF=0x3f3f3f3f3f3f3f3f;
struct Node{
    int x,y,s;
    inline bool operator <(const Node&a)const{return this->s>a.s;}
};
int n,m,a[505][505],d[505][505],fx[4]={-1,0,1,0},fy[4]={0,1,0,-1};
char c;
priority_queue<Node> q;
signed main()
{
    fin>>n>>m;
    for (int i=1;i<=n;i++)
    {
        for (int j=1;j<=m;j++)
        {
            fin>>c;
            if (c=='X')a[i][j]=-1;
            else if (c=='N')a[i][j]=0;
            else if (c=='E')a[i][j]=1;
            else if (c=='S')a[i][j]=2;
            else if (c=='W')a[i][j]=3;
        }
    }
    memset(d,0x3f,sizeof(d));
    d[1][1]=0,q.push({1,1,0});
    while (!q.empty())
    {
        Node t=q.top();
        q.pop();
        int x=t.x,y=t.y;
        if (x==n && y==m)break;
        if (a[x][y]==-1)continue;
        for (int tmp=a[x][y],i=0;i<4;i++,tmp=(tmp+1)%4)
        {
            int tx=x+fx[tmp],ty=y+fy[tmp];
            if (tx<1 || tx>n || ty<1 || ty>m)continue;
            if (d[tx][ty]<=d[x][y]+i)continue;
            d[tx][ty]=d[x][y]+i,q.push({tx,ty,d[tx][ty]});
        }
    }
    fout << (d[n][m]==INF?-1ll:d[n][m]);
    return 0;
}
/*
-1:none,X
0:up,N
1:right,E
2:down,S
3:left,W
*/