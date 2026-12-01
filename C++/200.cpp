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