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
int sum(TreeNode* root, int depth){
    if(!root) return 0;

    if(depth == 1) return root->val;

    return (sum(root->left,depth-1) + sum(root->right,depth-1));
}
int height(TreeNode* root){
    if(!root) return 0;

    int left = height(root->left);
    int right = height(root->right);

    return 1 + (left > right ? left : right);
}
    int deepestLeavesSum(TreeNode* root) {
        return sum(root,height(root));
    }
};
