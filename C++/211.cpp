// 练习                                                       环绕字符串中唯一的子字符串
//                                               定义字符串 base 为一个 "abcdefghijklmnopqrstuvwxyz" 无限环绕的字符串，所以 base 看起来是这样的：
//                                               "...zabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcd....".
//                                               给你一个字符串 s ，请你统计并返回 s 中有多少 不同非空子串 也在 base 中出现。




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