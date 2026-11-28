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
void solve(TreeNode* root,int targetSum,vector<vector<int>>& v,vector<int>& temp){
    // base case
    if(!root->left && !root->right){
        targetSum -= root->val;
        if(targetSum == 0){
            temp.push_back(root->val);
            v.push_back(temp);
            temp.pop_back();
            return;
        }
        else return;
    }

    // alternative base case 
    if(!root){
        if(targetSum == 0)
        {
            v.push_back(temp);
            return;
        }
        else return;
    }
    // pick left
    if(root->left){
        temp.push_back(root->val);
        solve(root->left,targetSum - root->val,v,temp);
        temp.pop_back();
    }
    // pick right
    if(root->right){
        temp.push_back(root->val);
        solve(root->right,targetSum - root->val,v,temp);
        temp.pop_back();
    }
}
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>v;
        vector<int>temp;
        if(!root) return v;
        solve(root,targetSum,v,temp);
        return v;
    }
};