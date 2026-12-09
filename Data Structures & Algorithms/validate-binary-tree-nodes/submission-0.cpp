class Solution {
public:
    vector<int> vis;
    bool isCycle=false;
    int cnt=0;
    void dfs(int root, vector<int>& leftChild, vector<int>& rightChild){
        if(root==-1|| isCycle) return;
        if(vis[root]){
            isCycle=true;
            return;
        }
        vis[root]=true;
        cnt++;
        dfs(leftChild[root], leftChild, rightChild);
        dfs(rightChild[root], leftChild, rightChild);
    }
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        vector<int> indeg(n,0);
        for(int i=0; i<n; i++){
            if(leftChild[i]!=-1){
                indeg[leftChild[i]]++;
            }
            if(rightChild[i]!=-1){
                indeg[rightChild[i]]++;
            }
        }
        int root=-1;
        for(int i=0; i<n; i++){
            if(indeg[i]==0){
                if(root!=-1) return false;
                root=i;
            }
        }
        if(root==-1) return false;
        this->vis.assign(n,false);
        dfs(root, leftChild, rightChild);
        return !isCycle&& cnt==n;
    }
};