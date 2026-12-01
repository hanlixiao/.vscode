// 练习                                                          回旋镖的数量
//                                                     给定平面上 n 对 互不相同 的点 points ，其中 points[i] = [xi, yi] 。回旋镖 是由点 (i, j, k) 表示的元组 ，其中 i 和 j 之间的欧式距离和 i 和 k 之间的欧式距离相等（需要考虑元组的顺序）。
//                                                     返回平面上所有回旋镖的数量。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfBoomeranges(vector<vector<int>>& points) {
        int ans = 0;
        int n = points.size();
        for (int i = 0; i < n; ++i) {
            // 哈希表：距离平方 -> 出现次数
            unordered_map<int, int> mp;
            int x1 = points[i][0], y1 = points[i][0];
            for (int j = 0; j < n; ++j) {
                if (i == j) continue;
                int dx = x1 - points[j][0];
                int dy = y1 - points[j][1];
                int dist = dx * dx + dy * dy;
                mp[dist]++;
            }
            // 计算该中心点贡献
            for (auto& p : mp) {
                int c = p.second;
                // 从中选2个点An2
                ans += c * (c - 1);
            }
        }
        return ans;
    }
};