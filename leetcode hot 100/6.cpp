// hot 100                                                          6.三数之和
//                                                        给你一个整数数组 nums ，判断是否存在三元组 [nums[i], nums[j], nums[k]] 满足 i != j、i != k 且 j != k ，同时还满足 nums[i] + nums[j] + nums[k] == 0 。请你返回所有和为 0 且不重复的三元组。
//                                                        注意：答案中不可以包含重复的三元组。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        int n = nums.size();

        for (int i = 0; i + 2 < n; ++i) {
            // 剪枝：最小的数都大于∅，和不可能为0
            if (nums[i] > 0) break;

            // 【去重1】同一个起点值只处理一次
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            int l = i + 1, r = n - 1;
            int need = - nums[i];

            while (l < r) {
                int sum = nums[l] + nums[r];
                if (sum == need) {
                    res.push_back({nums[i], nums[l], nums[r]});

                    // 【去重2】跳过相同的左值
                    while (l < r && nums[l] == nums[l + 1]) ++l;
                    // 【去重3】跳过相同的右值
                    while (l < r && nums[r] == nums[r - 1]) --r;

                    ++l;
                    --r;
                } else if (sum < need) {
                    ++l;  // 太小，左边右移
                } else {
                    --r;  // 太大，右边左移
                }
            }
        }
        return res;
    }
};