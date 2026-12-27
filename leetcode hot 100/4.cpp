// 练习                                                                   移动零
//                                                                给定一个数组 nums，编写一个函数将所有 0 移动到数组的末尾，同时保持非零元素的相对顺序。
//                                                                请注意 ，必须在不复制数组的情况下原地对数组进行操作。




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