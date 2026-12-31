// hot 100                                                  8.无重复字符的最长子串
//                                                 给定一个字符串 s ，请你找出其中不含有重复字符的 最长 子串 的长度。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lenthOfLongestSubstring(string s) {
        vector<int> last(128, -1);  // 每个字符上次出现的下标，-1 表示没出现
        int left = 0, ans = 0;

        for (int right = 0; right < s.size(); ++right) {
            char c = s[right];

            // 上次出现的位置还在窗口内→有重复→左边界直接跳过它
            if (last[c] >= left) {
                left = last[c] + 1;
            }

            last[c] = right;  // 更新最新位置
            ans = max(ans, right - left + 1);  // 窗口长度 = 右 - 左 + 1
        }
        return ans;
    }
};