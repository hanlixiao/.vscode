#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;  // key -> 这—组的词
        for (auto& s :strs) {
            string key = s;  // 复制一份，别改原串
            sort(key.begin(), key.end());  // 排序生成 key
            mp[key].push_back(s);  // 丢进对应的桶
        }

        vector<vector<string>> res;
        for (auto& p : mp) res.push_back(p.second);
        return res;
    }
};