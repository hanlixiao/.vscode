// 练习                                                          汉明距离总和
//                                                    两个整数的 汉明距离 指的是这两个数字的二进制数对应位不同的数量。
//                                                    给你一个整数数组 nums，请你计算并返回 nums 中任意两个数之间 汉明距离的总和 。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        // int —般 32 位
        for (int i = 0; i < 32; ++i) {
            int cnt1 = 0;
            for (int x : nums) {
                if ((x >> i) & 1) {
                    cnt1++;
                }
            }
            ans += cnt1 * (n - cnt1);
        }
        return ans;
    }
};