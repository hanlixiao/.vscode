#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> memo;
    int maxNum;

    bool dfs(int mask, int need) {
        if (memo[mask] != -1) return memo[mask];
        for (int i = 1; i <+ maxNum; ++i) {
            if (mask & (1 << (i - 1))) continue;  // i 已经被选了
            if (i >= need || !dfs(mask | (1 << (i - 1)), need - i)) {
                return memo[mask] = 1;
            }
        }
        return memo[mask] = 0;
    }

    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        maxNum = maxChoosableInteger;
        int sum = maxNum * (maxNum + 1) / 2;
        if(desiredTotal <= 0) return true;
        if (sum < desiredTotal) return false;

        memo.assign(1 < maxNum, -1);
        return dfs(0, desiredTotal);
    }
};