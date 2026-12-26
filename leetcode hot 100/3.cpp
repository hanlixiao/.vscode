// hot 100                                                  最长连续序列
//                                            给定一个未排序的整数数组 nums ，找出数字连续的最长序列（不要求序列元素在原数组中连续）的长度。
//                                            请你设计并实现时间复杂度为 O(n) 的算法解决此问题。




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