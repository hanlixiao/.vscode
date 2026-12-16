// 练习                                                                    一和零
//                                                         给你一个二进制字符串数组 strs 和两个整数 m 和 n 。
//                                                         请你找出并返回 strs 的最大子集的长度，该子集中 最多 有 m 个 0 和 n 个 1 。
//                                                         如果 x 的所有元素也是 y 的元素，集合 x 是集合 y 的 子集 。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        // dp[i][j]:i个0,j个1
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
        for (auto &s : strs) {
            int c0 = 0, c1 = 0;
            for (char ch : s) {
                if (ch == '0') c0++;
                else c1++;
            }
            // 倒序，01背包
            for (int i = m; i >= c0; i--) {
                for (int j = n; j >= c1; j--) {
                    dp[i][j] = max(dp[i][j], dp[i-c0][j-c1] + 1);
                }
            }
        }
        return dp[m][n];
    }
    
};