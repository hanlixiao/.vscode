// 练习                                                           供暖器
//                                             冬季已经来临。 你的任务是设计一个有固定加热半径的供暖器向所有房屋供暖。
//                                             在加热器的加热半径范围内的每个房屋都可以获得供暖。
//                                             现在，给出位于一条水平线上的房屋 houses 和供暖器 heaters 的位置，请你找出并返回可以覆盖所有房屋的最小加热半径。
//                                             注意：所有供暖器 heaters 都遵循你的半径标准，加热的半径也一样。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(heaters.begin(), heaters.end());
        int ans = 0;
        for (int h : houses) {
            auto it = lower_bound(heaters.begin(), heaters.end(), h);
            int dist = INT_MAX;
            // 右边的加热器
            if (it != heaters.end()) {
                dist = *it - h;
            }
            // 左边的加热器
            if (it != heaters.begin()) {
                dist = min(dist, h - *(it - 1));
            }
            ans = max(ans, dist);
        }
        return ans;
    }
};