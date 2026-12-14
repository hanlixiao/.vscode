#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rand10() {
        int num;
        do {
            num = (rand7() - 1) * 7 + rand7();
        } while (num > 40);  // 大于40就拒绝，重来
        return (num - 1) % 10 + 1;
    }
};