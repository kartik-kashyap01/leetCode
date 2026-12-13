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
         vector<int> ansf;
        
     vector<int> ans ;
      queue<TreeNode*> Q;
        Q.push(root);
        Q.push(nullptr);
        if (root == nullptr) return ansf;
        while(!Q.empty()){
            TreeNode* curr = Q.front();
            Q.pop();
            if(curr==nullptr){

                     ansf.push_back(ans[ans.size()-1]);
                    
               
                    
                
               
                ans.clear();
                if(Q.empty()){
                    break;
                }
                Q.push(nullptr);
            }
            else {
                ans.push_back(curr->val);
                if(curr->left!=nullptr){
                    Q.push(curr->left);
                }
                if(curr->right!=nullptr){
                    Q.push(curr->right);
                }
            }
            
        }  
        
        
        return ansf;
    }
    
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna