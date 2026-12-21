// 练习                                                                        非递减子序列
//                                                       给你一个整数数组 nums ，找出并返回所有该数组中不同的递增子序列，递增子序列中 至少有两个元素 。你可以按 任意顺序 返回答案。
//                                                       数组中可能含有重复元素，如出现两个整数相等，也可以视作递增序列的一种特殊情况。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> path;
        function<void(int)> dfs = [&](int start) {
            if (path.size() >= 2) {
                res.push_back(path);
            }
            unordered_set<int> used;  // 本层去重
            for (int i = start; i < nums.size(); ++i) {
                // 不满足非递减或者本层已经选过这个数，跳过
                if ((!path.empty() && nums[i] < path.back()) || used.count(nums[i])) continue;
                used.insert(nums[i]);
                path.push_back(nums[i]);
                dfs(i + 1);
                path.pop_back();
            }
        };
        dfs(0);
        return res;
    }
};