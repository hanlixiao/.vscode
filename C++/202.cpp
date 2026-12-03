// 练习                                                删除二叉搜索树中的节点
//                                          给定一个二叉搜索树的根节点 root 和一个值 key，删除二叉搜索树中的 key 对应的节点，并保证二叉搜索树的性质不变。返回二叉搜索树（有可能被更新）的根节点的引用。
//                                          一般来说，删除节点可分为两个步骤：
//                                          首先找到需要删除的节点；
//                                          如果找到了，删除它。




#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root) return nullptr;
        // 查找
        if (key < root->val) {
            root->left = deleteNode(root->left, key);
        } else if (key > root->val) {
            root->right = deleteNode(root->right, key);
        } else {
            // 找到目标节点
            if (!root->left) return root->right;
            if (!root->right) return root->left;
            // 左右都有孩子：取右子树最小
            TreeNode* minRight = getMin(root->right);
            root->val = minRight->val;
            root->right = deleteNode(root->right, minRight->val);
        }
        return root;
    }

    TreeNode* getMin(TreeNode* node) {
        while (node->left) node = node->left;
        return node;
    }
};