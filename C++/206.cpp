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