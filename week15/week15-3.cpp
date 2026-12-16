///week15-3.cpp 隱藏學習計畫 Binary tree 第 1 題
///leetcode 104. Maximum Depth of Binary Tree 找最大的深度
class Solution {
public:
    /// 遇到tree問題 很難寫 但用函式呼叫函式解決
    int maxDepth(TreeNode* root) {
        ///全部都沒有, 深度是0
        if(root == nullptr) return 0;
        /// 沒有左邊腳右邊腳深度是1層
        if(root->left == nullptr && root->right == nullptr) return 1;
        int left = maxDepth(root->left), right = maxDepth(root->right);
        ///左邊child深度 右邊child深度 找最大的那個小孩
        return max(left, right) + 1; /// 再加上我這一層 就是全部的深度
    }
};
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
