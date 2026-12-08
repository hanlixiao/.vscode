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