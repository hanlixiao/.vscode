#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = height.size() - 1;
        int lmax = 0, rmax = 0, ans = 0;

        while (l < r) {
            lmax = max(lmax, height[l]);  // 更新左max
            rmax = max(rmax, height[r]);  // 更新右max

            if (lmax < rmax) {
                // 左边更矮，处理左列
                ans += lmax - height[l];
                ++l;
            } else {
                // 右边更矮（或相等），处理右列
                ans += rmax - height[r];
                --r;
            }
        }
        return ans;
    }
};