// 练习                                                      根据字符出现频率排序
//                                              给定一个字符串 s ，根据字符出现的 频率 对其进行 降序排序 。一个字符出现的 频率 是它出现在字符串中的次数。
//                                              返回 已排序的字符串 。如果有多个答案，返回其中任何一个。




#include <bits/stdc++.h>
using namespace std;

class Soluiton {
public:
    string frequencySort(string s) {
        unordered_map<char, int> cnt;
        for (char c : s) cnt[c]++;
        vector<pair<char, int>> vec(cnt.begin(), cnt.end());
        // 按频次降序
        sort(vec.begin(), vec.end(), [](auto &a, auto &b) {
            return a.second > b.second;
        });
        string ans;
        for (auto &p : vec) {
            ans += string(p.second, p.first);
        }
        return ans;
    }
};