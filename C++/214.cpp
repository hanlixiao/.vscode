// 练习                                                             火柴拼正方形
//                                                         你将得到一个整数数组 matchsticks ，其中 matchsticks[i] 是第 i 个火柴棒的长度。你要用 所有的火柴棍 拼成一个正方形。你 不能折断 任何一根火柴棒，但你可以把它们连在一起，而且每根火柴棒必须 使用一次 。
//                                                         如果你能使这个正方形，则返回 true ，否则返回 false 。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool dfs(int idx, vector<int>& matchsticks, int target, vector<int>& edges) {
        if (idx == matchsticks.size()) {
            // 全部放完，四条边都等于目标
            return edges[0] == target && edges[1] == target && edges[2] == target &&edges[3] == target;
        }
        int cur = matchsticks[idx];
        for (int i = 0; i < 4; ++i) {
            // 超过目标，不能放
            if (edges[i] + cur >target) continue;;
            // 和前面边长度一样，重复状态，跳过
            if (i > 0 && edges[i] == edges[i-1]) continue;

            edges[i] += cur;
            if (dfs(idx + 1, matchsticks, target, edges)) {
                return true;
            }
            edges[i] -= cur;  //回溯撤销
        }
        return false;
    }

    bool makesquare(vector<int>& matchsticks) {
        int sum = accumulate(matchsticks.begin(), matchsticks.end(), 0);
        if (sum % 4 != 0) return false;
        int target = sum / 4;
        // 降序排序，优先放大火柴，加速剪枝
        sort(matchsticks.begin(), matchsticks.end(), greater<int>());
        if (matchsticks[0] > target) return false;

        vector<int> edges(4, 0);
        return dfs(0, matchsticks, target, edges);
    }
};