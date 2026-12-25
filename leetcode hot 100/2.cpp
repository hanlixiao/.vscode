// hot 100                                                                字母异位词分组
//                                                 给你一个字符串数组，请你将 字母异位词 组合在一起。可以按任意顺序返回结果列表。
//                                                 输入: strs = ["eat", "tea", "tan", "ate", "nat", "bat"]
//                                                 输出: [["bat"],["nat","tan"],["ate","eat","tea"]]
//                                                 解释：
//                                                 在 strs 中没有字符串可以通过重新排列来形成 "bat"。
//                                                 字符串 "nat" 和 "tan" 是字母异位词，因为它们可以重新排列以形成彼此。
//                                                 字符串 "ate" ，"eat" 和 "tea" 是字母异位词，因为它们可以重新排列以形成彼此。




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