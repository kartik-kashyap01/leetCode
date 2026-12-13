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
bool var = false;
    int pt(TreeNode* r){
        if(r==nullptr){
            return 0 ;
        }
        

       int lh = pt(r->left);
       int rh = pt(r->right);
       if(rh-lh>1 || rh-lh<-1){
            var = true;
            
        }
       int curr = max(lh,rh) +1;
       
       return curr;
    }
    bool isBalanced(TreeNode* root) {

       pt(root);
       if(var){
        return false;
       }
       else{
        return true;
       }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna