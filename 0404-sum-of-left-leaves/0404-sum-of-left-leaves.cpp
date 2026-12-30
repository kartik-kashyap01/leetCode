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
 int ans =0;
 void help(TreeNode* root){
    if(root == nullptr) return ;
    if(root->left){
        if(root->left->left== nullptr  && root->left->right == nullptr )
        ans = ans + root->left->val; 
    }
    help(root->left);
    help(root->right);
 }
    int sumOfLeftLeaves(TreeNode* root) {
        help(root);
        return ans;
       
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna