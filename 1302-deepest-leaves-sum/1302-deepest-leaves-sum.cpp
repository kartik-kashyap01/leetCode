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
    int deepestLeavesSum(TreeNode* root) {
        int ansf= 0 ;
        vector<int>ans;
        if(root==nullptr) return ansf ;

        queue<TreeNode*> q;
        q.push(root);
        q.push(nullptr);
        while(!q.empty()){
            TreeNode* temp = q.front();
            q.pop();
            if(temp==nullptr){


               
                if(q.empty()){
                    break;
                }
                 ans.push_back(-1);
                q.push(nullptr);
            }
            else{
                ans.push_back(temp->val);
                if(temp->left != nullptr ){
                    q.push(temp->left);
                }
                if(temp->right != nullptr){
                    q.push(temp->right);
                }
            }
        }

        for(int  i = ans.size()-1 ; i>=0; i--){
            if(ans[i]<0) {
                break;
            }
            ansf= ansf + ans[i];
        }
        return ansf;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna