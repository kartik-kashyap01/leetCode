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
// diamet , height
   pair<int,int>dm(TreeNode* root){
    if(root==nullptr){
        return make_pair(0,0);
    }
   pair<int,int> leftinfo = dm(root->left);
   pair<int,int> rightinfo =dm(root->right);

   
   int md = leftinfo.second + rightinfo.second +1;
   int maxd = max(md, max(leftinfo.first, rightinfo.first));
   int maxh = max(leftinfo.second, rightinfo.second) +1;
        return make_pair(maxd, maxh);

   }
    int diameterOfBinaryTree(TreeNode* root) {
     return dm(root).first -1 ;   
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna