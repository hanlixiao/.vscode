// hot 100                                                                 11. 盛最多水的容器
//                                                              给定一个长度为 n 的整数数组 height 。有 n 条垂线，第 i 条线的两个端点是 (i, 0) 和 (i, height[i]) 。
//                                                              找出其中的两条线，使得它们与 x 轴共同构成的容器可以容纳最多的水。
//                                                              返回容器可以储存的最大水量。
//                                                              说明：你不能倾斜容器。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int ans = 0;
        while (l < r) {
            int h = min(height[l], height[r]);  // 水位由矮的决定
            ans = max(ans, h * (r - l));  // 当前面积
            if (height[l] < height[r]) ++l;  // 矮的在左边 → 放弃左
            else --r;  // 否则放弃右
        }
        return ans;
    }
};