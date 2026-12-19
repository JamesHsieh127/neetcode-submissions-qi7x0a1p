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
    int minimumOperations(TreeNode* root) {
       if(!root) return 0;
       int ans=0;
       queue<TreeNode*> q;
       q.push(root);
       while(!q.empty()){
            int sz=q.size();
            vector<int> nums;
            for(int i=0; i<sz; i++){
                TreeNode* node=q.front();
                q.pop();
                nums.push_back(node->val);
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
            int n=nums.size();
            vector<pair<int,int>> idx(n);
            for(int i=0; i<n; i++){
                idx[i]={nums[i],i};
            }
            sort(idx.begin(), idx.end());
            vector<bool> vis(n,false);
            int cnt=0;
            for(int i=0; i<n; i++){
                if(vis[i]) continue;
                cnt++;
                int cur=i;
                while(!vis[cur]){
                    vis[cur]=true;
                    cur=idx[cur].second;
                }
            }
            ans+=(n-cnt);
       }
       return ans;
    }
};