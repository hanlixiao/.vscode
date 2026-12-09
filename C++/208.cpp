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