// 练习                                            最小操作次数使数组元素相等 II
//                                        给你一个长度为 n 的整数数组 nums ，返回使所有数组元素相等需要的最小操作数。
//                                        在一次操作中，你可以使数组中的一个元素加 1 或者减 1 。
//                                        测试用例经过设计以使答案在 32 位 整数范围内。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMoves2(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int mid = nums[nums.size() / 2];
        int ans = 0;
        for (int x : nums) {
            ans += abs(x-mid);
        }
        return ans;
    }
};