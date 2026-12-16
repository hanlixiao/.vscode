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