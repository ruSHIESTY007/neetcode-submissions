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
    priority_queue<int> pq;

    int diameterOfBinaryTree(TreeNode* root) {
        // find max diff between children
        bool flag = false;
        if (pq.empty()) {
            flag = true;
            pq.push(0);
        }

        if (root == nullptr) { return 0; }
        int left = diameterOfBinaryTree(root->left);
        left = root->left ? left + 1 : 0;
        int right = diameterOfBinaryTree(root->right);
        right = root->right ? right + 1: 0;
        pq.push(right + left);
        if (flag) {return pq.top();}
        return max(right, left);
    }
};
