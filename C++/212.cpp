// 练习                                                      验证IP地址
//                                                 给定一个字符串 queryIP。如果是有效的 IPv4 地址，返回 "IPv4" ；如果是有效的 IPv6 地址，返回 "IPv6" ；如果不是上述类型的 IP 地址，返回 "Neither" 。
//                                                 有效的IPv4地址 是 “x1.x2.x3.x4” 形式的IP地址。 其中 0 <= xi <= 255 且 xi 不能包含 前导零。例如: “192.168.1.1” 、 “192.168.1.0” 为有效IPv4地址， “192.168.01.1” 为无效IPv4地址; “192.168.1.00” 、 “192.168@1.1” 为无效IPv4地址。
//                                                 一个有效的IPv6地址 是一个格式为“x1:x2:x3:x4:x5:x6:x7:x8” 的IP地址，其中:
//                                                 1 <= xi.length <= 4
//                                                 xi 是一个 十六进制字符串 ，可以包含数字、小写英文字母( 'a' 到 'f' )和大写英文字母( 'A' 到 'F' )。
//                                                 在 xi 中允许前导零。
//                                                 例如 "2001:0db8:85a3:0000:0000:8a2e:0370:7334" 和 "2001:db8:85a3:0:0:8A2E:0370:7334" 是有效的 IPv6 地址，而 "2001:0db8:85a3::8A2E:037j:7334" 和 "02001:0db8:85a3:0000:0000:8a2e:0370:7334" 是无效的 IPv6 地址。




#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string validIPAddress(string queryIP) {
        // 同时有.和:,直接不合法
        if (queryIP.find('.') != string::npos && queryIP.find(':') != string::npos) {
            return "Neither";
        }

        if (queryIP.find('.') != string::npos) {
            // 尝试校验 IPv4
            stringstream ss(queryIP);
            string part;
            int cnt = 0;
            while (getline(ss, part, '.')) {
                cnt++;
                // 空串、长度超3、不是纯数字
                if (part.empty() || part.size() > 3) return "Neither";
                // 前导零：长度>1并且开头是0'
                if (part.size() > 1 && part[0] == '0') return "Neither";
                for (char c : part) {
                    if (!isdigit(c)) return "Neither";
                }
                int val = stoi(part);
                if (val > 255) return "Neither";
            }
            // 必须刚好4段，并且读完（防止末尾带点）
            if (cnt == 4 && ss.eof()) return "IPv4";
            else return "Neither";
        } else if (queryIP.find(':') != string::npos) {
            // 尝试校验 IPv6
            stringstream ss(queryIP);
            string part;
            int cnt = 0;
            while (getline(ss, part, ':')) {
                cnt++;
                if (part.empty() || part.size() > 4) return "Neither";
                for (char c : part) {
                    bool ok = (isdigit(c) || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F'));
                    if (!ok) return "Neither";
                }
            }
            // 刚好8段，读完所有字符
            if (cnt == 8 && ss.eof()) return "IPv6";
            else return "Neither";
        }
        // 没有分隔符
        return "Neither";
    }
};