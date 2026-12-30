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
    vector<int> S;
    vector<int> postorderTraversal(TreeNode* root) {
        pre(root);
        return S;
    }
    void pre(TreeNode* root){
        if(root==nullptr){return;}
        pre(root->left);
        pre(root->right);
        S.push_back(root->val);
    }
};