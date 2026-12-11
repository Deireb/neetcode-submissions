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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!root){
            return false;
        }

        bool right = isSubtree(root->right, subRoot);
        bool left = isSubtree(root->left, subRoot);

        return dfs(root, subRoot) || right || left;
    }
    bool dfs(TreeNode* node, TreeNode* subNode){
        if (!node && subNode || !subNode && node){
            return false;
        }

        if (!node && !subNode){
            return true;
        }

        if (node->val != subNode->val){
            return false;
        }

        bool sameRight = dfs(node->right, subNode->right);
        bool sameLeft = dfs(node->left, subNode->left);

        return sameRight && sameLeft;
    }
};
