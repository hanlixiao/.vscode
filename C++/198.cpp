#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int write = 0; // 写位置
        int read = 0;  // 读位置
        while (read < n) {
            char cur = chars[read];
            int cnt = 0;
            // 统计当前连续字符个数
            while (read < n && chars[read] == cur) {
                cnt++;
                read++;
            }
            // 先写字符本身
            chars[write++] = cur;
            // 数量大于1才写数字，数字要拆成单个字符
            if (cnt > 1) {
                // 把数字转成字符，比如12 → 1','2'
                string num = to_string(cnt);
                for (char c : num) {
                    chars[write++] = c;
                }
            }
        }
        return write;
    }
};