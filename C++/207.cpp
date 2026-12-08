// 练习                                                                   132 模式
//                                                         给你一个整数数组 nums ，数组中共有 n 个整数。132 模式的子序列 由三个整数 nums[i]、nums[j] 和 nums[k] 组成，并同时满足：i < j < k 和 nums[i] < nums[k] < nums[j] 。
//                                                         如果 nums 中存在 132 模式的子序列 ，返回 true ；否则，返回 false 。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        stack<int> st;
        int second = INT_MIN;
        // 从后往前遍历
        for (int i = nums.size() - 1; i >= 0; --i) {
            if (nums[i] < second) {
                // 找到了 1:nums[i],second 是 2,栈顶曾经是 3
                return true;
            }
            // 弹出比当前数小的，更新 second
            while (!st.empty() && nums[i] > st.top()) {
                second = st.top();
                st.pop();
            }
            st.push(nums[i]);
        }
        return false;
    }
};