/*
 * @FilePath: \c++\P14039.cpp
 * @Author: WRT_Partisan
 * @Date: 2025-11-08 15:47:35
 */
#include <bits/stdc++.h>
using namespace std;
int count_square_cakes(int N, int M)
{
    if (!M)
        return 0;
    if (N == M)
        return 1;
    if (N < M)
        swap(N, M);
    if (M == 1)
        return N;
    return count_square_cakes(M, N % M) + N / M;
}