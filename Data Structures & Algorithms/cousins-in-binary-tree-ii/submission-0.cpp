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
    TreeNode* replaceValueInTree(TreeNode* root) {
        if(!root) return nullptr;
        queue<TreeNode*> q;
        q.push(root);
        root->val=0;
        while(!q.empty()){
            int sz=q.size();
            vector<TreeNode*> nxt;
            long long nxtSum=0;
            for(int i=0; i<sz; i++){
                TreeNode* cur=q.front();
                q.pop();
                nxt.push_back(cur);
                if(cur->left) nxtSum+=cur->left->val;
                if(cur->right) nxtSum+=cur->right->val;
            }
            for(auto& cur:nxt){
                long long childSum=0;
                if(cur->left) childSum+=cur->left->val;
                if(cur->right) childSum+=cur->right->val;
                int cousinSum=nxtSum-childSum;
                if(cur->left){
                    cur->left->val=cousinSum;
                    q.push(cur->left);
                }
                if(cur->right){
                    cur->right->val=cousinSum;
                    q.push(cur->right);
                }
            }
        }
        return root;
    }
};
