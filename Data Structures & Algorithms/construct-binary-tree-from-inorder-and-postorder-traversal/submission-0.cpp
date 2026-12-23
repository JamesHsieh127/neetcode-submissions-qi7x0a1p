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
    unordered_map<int, int> mp;
    TreeNode* dfs(int inL, int postL, int postR, vector<int>& postorder){
        if(postL==postR) return nullptr;
        int rootVal=postorder[postR-1];
        int leftSz=mp[rootVal]-inL;
        TreeNode* leftTree=dfs(inL, postL, postL+leftSz, postorder);
        TreeNode* rightTree=dfs(inL+leftSz+1, postL+leftSz, postR-1, postorder);
        return new TreeNode(postorder[postR-1], leftTree, rightTree);
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n=inorder.size();
        for(int i=0; i<n; i++){
            mp[inorder[i]]=i;
        }
        return dfs(0,0,n,postorder);
    }
};