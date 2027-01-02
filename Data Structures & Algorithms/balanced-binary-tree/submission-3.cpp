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
private:
public:
    bool isBalanced(TreeNode* root) {
        return height(root) != -1;
        
    }

    int height(TreeNode* root) {
        // we pass a null or an end
        if (!root) { return 0; }

        int l = height(root->left);
        int r = height(root->right);
    
        // check violation
        if (l == -1 || r == -1 || abs(l-r) > 1) { return -1; } // we found violation
        return max(l,r) + 1;
    }

    // go down and check if a parent has two childs with differing heights
};
