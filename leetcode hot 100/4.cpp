#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        // 下一个非零数该放的位置
        int slow = 0;
        for (int fast = 0; fast < nums.size(); ++fast) {
            // 找到非零数
            if (nums[fast != 0]) {
                // 送到前面
                swap(nums[slow],nums[fast]);
                // 写入位置后移
                ++slow;
            }
        }
    }
};