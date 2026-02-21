/*
 * @FilePath: \c++\P7225.cpp
 * @Author: WRT_Partisan
 * @Date: 2024-11-24 17:14:01
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef unsigned long long ull;
extern "C" bool move_to(char position);
struct Node
{
    int x, y;
};
// bool mp[5][5] = {
//     {0, 0, 0, 0, 0},
//     {0, 1, 1, 1, 1},
//     {0, 1, 0, 1, 1},
//     {0, 1, 0, 0, 1},
//     {0, 1, 1, 1, 1}};
// int x = 2, y = 2;
// bool move_to(char p)
// {
//     if (p == 'W')
//     {
//         if (mp[x - 1][y] == 1)
//             return 0;
//         else
//         {
//             x--;
//             return 1;
//         }
//     }
//     else if (p == 'S')
//     {
//         if (mp[x + 1][y] == 1)
//             return 0;
//         else
//         {
//             x++;
//             return 1;
//         }
//     }
//     else if (p == 'D')
//     {
//         if (mp[x][y + 1] == 1)
//             return 0;
//         else
//         {
//             y++;
//             return 1;
//         }
//     }
//     else if (p == 'A')
//     {
//         if (mp[x][y - 1] == 1)
//             return 0;
//         else
//         {
//             y--;
//             return 1;
//         }
//     }
// }
string ans;
int book[505][505];
void dfs(int x, int y, int n)
{
    book[x][y] = 0;
    if (x + 1 <= n && book[x + 1][y] == -1)
    {
        int p = move_to('S');
        if (p)
            dfs(x + 1, y, n), move_to('W');
        else
            book[x + 1][y] = 1;
    }
    if (x - 1 > 0 && book[x - 1][y] == -1)
    {
        int p = move_to('W');
        if (p)
            dfs(x - 1, y, n), move_to('S');
        else
            book[x - 1][y] = 1;
    }
    if (y + 1 <= n && book[x][y + 1] == -1)
    {
        int p = move_to('D');
        if (p)
            dfs(x, y + 1, n), move_to('A');
        else
            book[x][y + 1] = 1;
    }
    if (y - 1 > 0 && book[x][y - 1] == -1)
    {
        int p = move_to('A');
        if (p)
            dfs(x, y - 1, n), move_to('D');
        else
            book[x][y - 1] = 1;
    }
}
extern "C" string find_out_map(int X, int Y, int N)
{
    ans = "";
    memset(book, -1, sizeof(book));
    dfs(X, Y, N);
    for (int i = 1; i <= N; i++)
    {
        for (int j = 1; j <= N; j++)
        {
            if (book[i][j] == -1 || book[i][j] == 1)
                ans += '1';
            else if (book[i][j] == 0)
                ans += '0';
        }
    }
    return ans;
}
// signed main()
// {
//     cout << find_out_map(2, 2, 4);
//     return 0;
// }