class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {

        // Base case
        if(root == NULL) {
            return false;
        }

        // Check if it is a leaf node
        if(root->left == NULL && root->right == NULL) {
            return root->val == targetSum;
        }

        // Subtract current node value
        targetSum -= root->val;

        // Check left and right subtree
        return hasPathSum(root->left, targetSum) ||
               hasPathSum(root->right, targetSum);
    }
};