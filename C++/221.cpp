#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = 0;
        for (int x : nums) total += x;

        // 
        if (total + target < 0) return 0;
        if ((total + target) % 2 != 0) return 0;
        
        int cap = (total + target) / 2;
        if (cap > total) return 0;  // 实际上 total+target<=2*total 已保证
    
        vector<int> dp(cap + 1, 0);
        dp[0] = 1;  // 和为 0有 1 种方案：什么都不选

        for (int num : nums) {
            for (int j = cap; j >= num; --j) {
                dp[j] += dp[j - num];
            }
        }
        return dp[cap];
    }
};