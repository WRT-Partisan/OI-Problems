/*
* @FilePath: \c++\test\test.cpp
* @Author: WRT_Partisan
* @Date: 2024-10-20 12:35:01
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 10
struct Hash
{
	int b1 = 13331, b2 = 6151, m1 = 1e9 + 9, m2 = 1e9 + 7;
	vector<int> h1, h2, p1, p2;
	// h 为哈希值，p 为 b 的幂
	void init_hash(string s)
	{
		h1.assign(s.size() + 1, 0);
		h2.assign(s.size() + 1, 0);
		p1.assign(s.size() + 1, 0);
		p2.assign(s.size() + 1, 0);
		p1[0] = p2[0] = 1;
		for (int i = 0; s[i]; i++)
		{
			p1[i + 1] = p1[i] * b1 % m1;
			p2[i + 1] = p2[i] * b2 % m2;
			h1[i + 1] = (h1[i] * b1 + s[i]) % m1;
			h2[i + 1] = (h2[i] * b2 + s[i]) % m2;
		}
	}
	pair<int, int> get_hash(int l, int r)
	{
		int res1 = ((h1[r] - h1[l - 1] * p1[r - l + 1]) % m1 + m1) % m1;
		int res2 = ((h2[r] - h2[l - 1] * p2[r - l + 1]) % m2 + m2) % m2;
		return {res1, res2};
	}
};
int a, b;
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	cin >> a >> b;
	cout << a + b;
	return 0;
}