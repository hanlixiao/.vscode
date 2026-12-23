#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    vector<vector<int>> rects;
    vector<int> prefix;  // 前缀和：前 i+1 个矩形的总点数
    mt19937 gen{random_device{}()};

public:
    Solution(vector<vector<int>> rects) {
        this->rects = rects;
        int sum = 0;
        for (auto& r : rects) {
            int w = r[2] - r[0] + 1;  // 包含两端的整数点个数
            int h = r[3] - r[1] + 1;
            sum += w * h;
            prefix.push_back(sum);
        }
    }

    vector<int> pick() {
        // 在[0，总点数-1]里均匀取一个
        uniform_int_distribution<int> dist(0, prefix.back() - 1);
        int k = dist(gen);

        // 二分：找到 k 落在哪个矩形
        int idx = upper_bound(prefix.begin(), prefix.end(), k) - prefix.begin();

        auto& r = rects[idx];
        int w = r[2] - r[0] + 1;
        int base = (idx == 0 ? 0 : prefix[idx - 1]);  // 该矩形在带子里的起点
        int off = k - base;  // 是该矩形内的第几个点（从0数）

        int x = r[0] + off % w;  // 第几列
        int y = r[1] + off / 2;  // 第几行
        return {x, y};
    }
};