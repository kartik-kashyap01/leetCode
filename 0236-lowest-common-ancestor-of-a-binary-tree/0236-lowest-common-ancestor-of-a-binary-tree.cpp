/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool help(TreeNode* root , TreeNode* n , vector<TreeNode*> &path){
        if(root == nullptr){
           return false;
        }
        path.push_back(root);
        if(root->val == n->val ){
            return true;
        }
        bool left = help(root->left,n,path);
        bool right = help(root->right, n, path);
        if(left || right){
          return  true;
        }
        path.pop_back();
        return false;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> path1;
        vector<TreeNode*> path2;
        TreeNode* lca = nullptr;
        help(root , p ,path1);
        help(root, q,path2);
        for(int i=0, j=0 ; i<path1.size() && j< path2.size() ; i++,j++){
           if(path1[i] != path2[j]){
    break;
}
lca = path1[i];
        }
        return lca;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna