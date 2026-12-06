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