// 练习                                                             目标和
//                                                     给你一个非负整数数组 nums 和一个整数 target 。
//                                                     向数组中的每个整数前添加 '+' 或 '-' ，然后串联起所有整数，可以构造一个 表达式 ：
//                                                     例如，nums = [2, 1] ，可以在 2 之前添加 '+' ，在 1 之前添加 '-' ，然后串联起来得到表达式 "+2-1" 。
//                                                     返回可以通过上述方法构造的、运算结果等于 target 的不同 表达式 的数目。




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