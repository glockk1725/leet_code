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
class Solution {
public:
bool isBalanced(TreeNode* root) {
        return dfs(root).first;
    }
private:
    pair<bool, int> dfs(TreeNode* root){
        if(!root) return {true, 0};

        auto [leftBalanced, leftHeight] = dfs(root->left);
        auto [rightBalanced, rightHeight] = dfs(root->right);

        bool isBalanced = leftBalanced && rightBalanced && abs(leftHeight-rightHeight)<2;
        return {isBalanced, 1 + max(leftHeight, rightHeight)};
    }
};