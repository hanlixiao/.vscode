#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> res;
        int n = s.size(), m = p.size();
        if (n < m) return res;  // s 比 p 短，不可能有

        vector<int> need(26, 0), win(26, 0);
        for (char c : p) ++need[c - 'a'];  // p的字母计数（目标）

        for (int i = 0; i < n; ++i) {
            ++win[s[i] - 'a'];  // ① 右端加入 s[i]

            if (i >= m) {
                // ② 窗口超过 m，删掉左端
                --win[s[i - m] - 'a'];
            }

            if (i >= m - 1 && win == need) {
                // ③ 窗口刚好 m 长，且计数—致
                res.push_back(i - m + 1);  // 起始下标
            }
        }
        return res;
    }
};