// 练习                                          我能赢吗
//                                           在 "100 game" 这个游戏中，两名玩家轮流选择从 1 到 10 的任意整数，累计整数和，先使得累计整数和 达到或超过  100 的玩家，即为胜者。
//                                           如果我们将游戏规则改为 “玩家 不能 重复使用整数” 呢？
//                                           例如，两个玩家可以轮流从公共整数池中抽取从 1 到 15 的整数（不放回），直到累计整数和 >= 100。
//                                           给定两个整数 maxChoosableInteger （整数池中可选择的最大数）和 desiredTotal（累计和），若先出手的玩家能稳赢则返回 true ，否则返回 false 。假设两位玩家游戏时都表现 最佳 。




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