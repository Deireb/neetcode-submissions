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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        return dfs(p, q);
    }
    bool dfs(TreeNode* p, TreeNode* q){
        if (!p && q || p && !q){
            return false;
        }
        
        if (!p && !q){
            return true;
        }

        if (q->val != p->val){
            return false;
        }

        bool sameleft = dfs(p->left, q->left);
        bool sameright = dfs(p->right, q->right);

        return (sameleft && sameright);
    }
};
