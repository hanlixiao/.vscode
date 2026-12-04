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