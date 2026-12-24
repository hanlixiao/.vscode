#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> pos;  // 值 -> 下标
        for (int i = 0; i < nums.size(); ++i) {
            int need = target - nums[i];
            auto it = pos.find(need);
            // 找到搭档
            if (it != pos.end()) {
                return {it->second, i};
            }
            pos[nums[i]] = i;  // 存下当前数，供后面的人查
        }
        return {};  //题目保证有解，走不到这里
    }
};