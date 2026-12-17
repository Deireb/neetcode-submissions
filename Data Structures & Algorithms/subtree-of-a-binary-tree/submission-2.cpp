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
        if (!root || !subRoot){
            return false;
        }

        bool left = isSubtree(root->left, subRoot);
        bool right = isSubtree(root->right, subRoot);

        return dfs(root, subRoot) || left || right;
    }
    bool dfs(TreeNode* p1, TreeNode* p2){
        if (!p1 && p2 || p1 && !p2){
            return false;
        }

        if (!p1 && !p2){
            return true;
        }

        if (p1->val != p2->val){
            return false;
        }

        bool left = dfs(p1->left, p2->left);
        bool right = dfs(p1->right, p2->right);

        return left && right;
    }
};
