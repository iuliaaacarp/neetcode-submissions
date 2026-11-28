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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> result;
        if (root == nullptr){
            return result;
        }
        std::queue <TreeNode*> level;
        level.push(root);

        while (!level.empty()){
            int levelSize = level.size();
            result.push_back(level.front()->val);

            for (int i = 0; i < levelSize; i++){
                TreeNode *curr = level.front();
                level.pop();
                 
                if (curr->right != nullptr){ 
                    level.push(curr->right);
                }

                if (curr->left != nullptr){
                    level.push(curr->left);
                }
            }
        }
        return result;
    }
};
