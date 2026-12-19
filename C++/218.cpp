// 练习                                                         在圆内随机生成点
//                                                   给定圆的半径和圆心的位置，实现函数 randPoint ，在圆中产生均匀随机点。
//                                                   实现 Solution 类:
//                                                   Solution(double radius, double x_center, double y_center) 用圆的半径 radius 和圆心的位置 (x_center, y_center) 初始化对象
//                                                   randPoint() 返回圆内的一个随机点。圆周上的一点被认为在圆内。答案作为数组返回 [x, y] 。




#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    double xc, yc, r;
    mt19937 gen{random_device{}()};
    uniform_real_distribution<double> dis;

public:
    Solution(double radius, double x_center, double y_center) 
        : r(radius), xc(x_center), yc(y_center), dis(-radius, radius) {}

    vector<double> randPoit() {
        while (true) {
            double x = dis(gen);
            double y = dis(gen);
            if (x * x + y * y <= r * r) {
                return {xc + x, yc + y};
            }
        }
    }
};