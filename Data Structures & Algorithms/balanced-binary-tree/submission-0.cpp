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
        bool result = false;
        int dummy = height(root, &result);
        return !result;
        
    }

    int height(TreeNode* root, bool* result) {
        // we pass a null or an end
        if (!root) { return 0; }

        int l = height(root->left, result);
        int r = height(root->right, result);
    
        // check violation
        if (abs(l-r) > 1) { *result = *result | true; }
        return max(l,r) + 1;
    }

    // go down and check if a parent has two childs with differing heights
};
