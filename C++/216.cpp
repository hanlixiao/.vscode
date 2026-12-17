#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(heaters.begin(), heaters.end());
        int ans = 0;
        for (int h : houses) {
            auto it = lower_bound(heaters.begin(), heaters.end(), h);
            int dist = INT_MAX;
            // 右边的加热器
            if (it != heaters.end()) {
                dist = *it - h;
            }
            // 左边的加热器
            if (it != heaters.begin()) {
                dist = min(dist, h - *(it - 1));
            }
            ans = max(ans, dist);
        }
        return ans;
    }
};