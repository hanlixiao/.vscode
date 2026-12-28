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