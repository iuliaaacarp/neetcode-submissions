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
    int kthSmallest(TreeNode* root, int k) {
        int value = 0, counter = 0;
        inorderTraverse(root, counter, k, value);
        return value;
    }

    void inorderTraverse(TreeNode *node, int &counter, int k, int &value){
        if (counter >= k) {
            return;
        }
        if (node == nullptr){
            return;
        }
        inorderTraverse(node->left, counter, k, value);
        counter++;
        if (counter == k){
            value = node->val;
        }
        inorderTraverse(node->right, counter, k, value);
    }
};
