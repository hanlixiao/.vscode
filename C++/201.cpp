// 练习                                                                 序列化和反序列化二叉搜索树
//                                                         序列化是将数据结构或对象转换为一系列位的过程，以便它可以存储在文件或内存缓冲区中，或通过网络连接链路传输，以便稍后在同一个或另一个计算机环境中重建。
//                                                         设计一个算法来序列化和反序列化 二叉搜索树 。 对序列化/反序列化算法的工作方式没有限制。 您只需确保二叉搜索树可以序列化为字符串，并且可以将该字符串反序列化为最初的二叉搜索树。
//                                                         编码的字符串应尽可能紧凑。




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