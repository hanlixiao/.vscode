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