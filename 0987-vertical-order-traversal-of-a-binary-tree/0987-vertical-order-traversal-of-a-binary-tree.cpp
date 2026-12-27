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
vector<vector<int>> ans;
  void  help(TreeNode* root){
        queue<pair<TreeNode* ,pair<int,int>>> q; // {node/ hd}
        map<int , vector<pair<int,int>>> m ;//{hd/[values]}

         q.push({root, {0, 0}});
        while(!q.empty()){
            auto curr = q.front();
            q.pop();

            TreeNode* currNode = curr.first;
            int currHD = curr.second.first;
            int row = curr.second.second;
           
            m[currHD].push_back({row, currNode->val});
            
             if (currNode->left)
                q.push({currNode->left, {currHD - 1, row + 1}});

            if (currNode->right)
                q.push({currNode->right, {currHD + 1, row + 1}});

        }
  for (auto& p : m) {
            sort(p.second.begin(), p.second.end());

            vector<int> temp;

            for (auto& val : p.second) {
                temp.push_back(val.second);
            }

            ans.push_back(temp);
        }

    }


    vector<vector<int>> verticalTraversal(TreeNode* root) {
        
        if (!root) return ans;
        help(root);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna