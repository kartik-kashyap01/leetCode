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
bool help(TreeNode* l,TreeNode* r){
    if(l==nullptr && r!=nullptr){
        return false;
    }
    if(r==nullptr && l!=nullptr){
        return false;
    }
    if(r==nullptr && l==nullptr){
        return true;
    }

    if((l->val == r->val) && help(l->left,r->right) && help(l->right,r->left)){
        return true;
    }
    
    return false;
}
    bool isSymmetric(TreeNode* root) {
        if(root == nullptr){
            return false ;
        }
       return help(root->left,root->right);}
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna