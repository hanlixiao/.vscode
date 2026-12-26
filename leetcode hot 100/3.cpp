#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());  // 去重 + O(1) 查询

        int ans = 0;
        // 遍历集合而不是数组，避免重复处理
        for (int x : st) {
            if (st.count(x - 1)) continue;  // 不是起点，跳过

            int y = x;
            while (st.count(y + 1)) ++y;  // 从起点往后数
            ans = max(ans, y - x + 1);  // 段长 = 末 - 首 + 1
        }
    }
};