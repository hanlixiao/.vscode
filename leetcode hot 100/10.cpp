// hot 100                                                      10.和为 K 的子数组
//                                             给你一个整数数组 nums 和一个整数 k ，请你统计并返回 该数组中和为 k 的子数组的个数 。
//                                             子数组是数组中元素的连续非空序列。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        mp[0] = 1;  // P[0] = 0 已经出现过 1 次

        int sum = 0, ans =0;
        for (int x : nums) {
            sum += x;  // sum = P[i+1]

            auto it = mp.find(sum - k);
            if (it != mp.end()) ans += it->second;  // 累加方案数

            ++mp[sum];  // 登记当前前缀和
        }
        return ans;
    }
};