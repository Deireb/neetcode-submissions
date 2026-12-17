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
    int count =0;
    int resultado = 0;
public:
    int kthSmallest(TreeNode* root, int k) {
        dfs(root, k);
        return resultado;
    }
    void dfs(TreeNode* root, int k){
        if (!root){
            return ;
        }

        dfs(root->left, k);
        if (++count == k){
            resultado = root->val;
            return ;
        }
        dfs(root->right, k);

        return;
    }
};
