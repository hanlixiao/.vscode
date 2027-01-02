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