// 练习                                                              四数相加 II
//                                                        给你四个整数数组 nums1、nums2、nums3 和 nums4 ，数组长度都是 n ，请你计算有多少个元组 (i, j, k, l) 能满足：
//                                                        0 <= i, j, k, l < n
//                                                        nums1[i] + nums2[j] + nums3[k] + nums4[l] == 0




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int, int> cnt;
        // 统计前两个数组之和
        for (int a : nums1) {
            for (int b : nums2) {
                cnt[a+b]++;
            }
        }
        int ans = 0;
        // 后两个数组，找-(c+d)
        for (int c : nums3) {
            for (int d : nums4) {
                ans += cnt[-(c+d)];
            }
        }
        return ans;
    }
};