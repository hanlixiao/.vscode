// 练习                                                          环形数组是否存在循环
//                                                 存在一个不含 0 的 环形 数组 nums ，每个 nums[i] 都表示位于下标 i 的角色应该向前或向后移动的下标个数：
//                                                 如果 nums[i] 是正数，向前（下标递增方向）移动 nums[i] 步
//                                                 如果 nums[i] 是负数，向后（下标递减方向）移动 abs(nums[i]) 步
//                                                 因为数组是 环形 的，所以可以假设从最后一个元素向前移动一步会到达第一个元素，而第一个元素向后移动一步会到达最后一个元素。
//                                                 数组中的 循环 由长度为 k 的下标序列 seq 标识：
//                                                 遵循上述移动规则将导致一组重复下标序列 seq[0] -> seq[1] -> ... -> seq[k - 1] -> seq[0] -> ...
//                                                 所有 nums[seq[j]] 应当不是 全正 就是 全负
//                                                 k > 1
//                                                 如果 nums 中存在循环，返回 true ；否则，返回 false 。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();
        auto next = [&](int i) -> int {
            // 计算下一个位置，环形处理
            return ((i + nums[i]) % n + n) % n;
        };
        
        for (int i = 0; i < n; ++i) {
            if (nums[i] == 0) continue;  // 已经访问过，跳过
            int slow = i, fast = next(i);
            // 方向必须一致:nums[fast]和 nums[slow] 同号
            while (nums[slow] * nums[fast] > 0 && nums[slow] * nums[next(fast)] > 0) {
                if (slow == fast) {
                    // 相遇，判断不是自环
                    if (slow != next(slow)) return true;
                    else break;
                }
                slow = next(slow);
                fast = next(next(fast));
            }
            // 标记这条路径全部访问过，不再重复走
            int cur = i;
            while (nums[cur] != 0) {
                int nxt = next(cur);
                nums[cur] = 0;
                cur = nxt;
            }
        }
        return false;
    }
};