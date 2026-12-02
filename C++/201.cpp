#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Codec {
public:
    // 序列化
    string serialize(TreeNode* root) {
        if (!root) return "";
        string s = to_string(root->val);
        if (root->left) s += "," + serialize(root->left);
        if (root->right) s += "," + serialize(root->right);
        return s;
    }

    // 反序列化
    TreeNode* deserialize(string data) {
        if (data.empty()) return nullptr;
        vector<int> nums;
        // 分割字符串
        stringstream ss(data);
        string tmp;
        while(getline(ss, tmp, ',')) {
            nums.push_back(stoi(tmp));
        }
        return build(nums, 0, nums.size() - 1);
    }

    // 递归构造:nums[1~r]区间构建BST
    TreeNode* build(vector<int>& nums, int l, int r) {
        if (l > r) return nullptr;
        TreeNode* root = new TreeNode(nums[l]);
        // 找到第一个比根大的位置mid，左边是左子树，右边右子树
        int mid = l + 1;
        while (mid <= r && nums[mid] < nums[l]) mid++;
        root->left = build(nums, l+1, mid - 1);
        root->right = build(nums, mid, r);
        return root;
    }
};