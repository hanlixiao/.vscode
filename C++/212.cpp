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