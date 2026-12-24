// hot 100                                                      1.两数之和
//                                                   给定一个整数数组 nums 和一个整数目标值 target，请你在该数组中找出 和为目标值 target  的那 两个 整数，并返回它们的数组下标。
//                                                   你可以假设每种输入只会对应一个答案，并且你不能使用两次相同的元素。
//                                                   你可以按任意顺序返回答案。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> pos;  // 值 -> 下标
        for (int i = 0; i < nums.size(); ++i) {
            int need = target - nums[i];
            auto it = pos.find(need);
            // 找到搭档
            if (it != pos.end()) {
                return {it->second, i};
            }
            pos[nums[i]] = i;  // 存下当前数，供后面的人查
        }
        return {};  //题目保证有解，走不到这里
    }
};