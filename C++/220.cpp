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