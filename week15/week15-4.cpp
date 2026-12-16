///week15-4.cpp 付費隱藏學習計畫 Binary tree 第 2 題
///leetcode 111. Minimum Depth of Binary Tree 找最小的深度
class Solution {
public:
    int helper(TreeNode* root) {
        if(root == nullptr) return 0;
        ///沒有左腳右腳只有自己1個return1
        if(root -> left == nullptr && root -> right == nullptr) return 1;
        /// 左邊沒有問右邊 加自己1層
        if(root -> left == nullptr) return helper (root -> right) + 1;
        ///右邊沒有問左邊 加自己1層
        if(root -> right == nullptr) return helper (root -> left) + 1;
        int left = helper (root -> left), right = helper(root -> right);
        return min(left, right) + 1; ///左邊有 右邊有都問 找最小
    }
    int minDepth(TreeNode* root) {
        return helper(root);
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
