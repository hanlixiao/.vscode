// 练习                                                           压缩字符串
//                                                    给你一个字符数组 chars ，请使用下述算法压缩：
//                                                    从一个空字符串 s 开始。对于 chars 中的每组 连续重复字符 ：
//                                                    如果这一组长度为 1 ，则将字符追加到 s 中。
//                                                    否则，需要向 s 追加字符，后跟这一组的长度。
//                                                    压缩后得到的字符串 s 不应该直接返回 ，需要转储到字符数组 chars 中。需要注意的是，如果组长度为 10 或 10 以上，则在 chars 数组中会被拆分为多个字符。
//                                                    请在 修改完输入数组后 ，返回该数组的新长度。
//                                                    你必须设计并实现一个只使用常量额外空间的算法来解决此问题。
//                                                    注意：数组中超出返回长度的字符无关紧要，应予忽略。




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