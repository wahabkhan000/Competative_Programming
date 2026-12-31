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
    void flatten(TreeNode* root) {
        if(!root) return;

        flatten(root->right);
        flatten(root->left);
        if(root->left){
            TreeNode* temp = root->right;
            TreeNode* traverse = root->left;
            while(traverse->right){
                traverse = traverse->right;
            }
            traverse->right = temp;
            root->right = root->left;
            root->left = nullptr;
        }
    }
};
