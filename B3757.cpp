/*
 * @FilePath: \c++\B3757.cpp
 * @Author: WRT_Partisan
 * @Date: 2026-02-20 19:57:34
 */
#include <bits/stdc++.h>
using namespace std;
#define int long long
unordered_map<string, char> mp = {{".-", 'A'}, {"-...", 'B'}, {"-.-.", 'C'}, {"-..", 'D'}, {".", 'E'}, {"..-.", 'F'}, {"--.", 'G'}, {"....", 'H'}, {"..", 'I'}, {".---", 'J'}, {"-.-", 'K'}, {".-..", 'L'}, {"--", 'M'}, {"-.", 'N'}, {"---", 'O'}, {".--.", 'P'}, {"--.-", 'Q'}, {".-.", 'R'}, {"...", 'S'}, {"-", 'T'}, {"..-", 'U'}, {"...-", 'V'}, {".--", 'W'}, {"-..-", 'X'}, {"-.--", 'Y'}, {"--..", 'Z'}};
int n;
string s;
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin >> n;
    while (n--)
        cin >> s, cout << mp[s];
    return 0;
}