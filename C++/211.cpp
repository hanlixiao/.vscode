#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findSubstringInWraproundString(string s) {
        vector<int> dp(26, 0);
        int curLen = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (i > 0 && (s[i] == s[i-1] + 1 ||(s[i-1] == 'z' && s[i] == 'a'))) {
                curLen++;
            } else {
                curLen = 1;
            }
            int idx = s[i] - 'a';
            dp[idx] = max(dp[idx], curLen);
        }
        int ans = 0;
        for (int x : dp) ans += x;
        return ans;
    }
};