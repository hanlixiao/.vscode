// 练习                                                              最小操作次数使数组元素相等
//                                                    给你一个长度为 n 的整数数组 nums。
//                                                    返回让数组所有元素相等的最小操作次数。
//                                                    每次操作中，你必须将数组中的 n - 1 个元素增加 1 。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMoves(vector<int>& nums) {
        int minv = *min_element(nums.begin(), nums.end());
        long long ans = 0;
        for (int x : nums) {
            ans += x - minv;
        }
        return ans;
    }
};