class Solution {
public:
    int dfs(int r, int c, int cur){
        if(r==1) return cur;
        if((c%2==0&& cur==0)||
        (c&1&& cur==1)){
            return dfs(r-1, (c-1)/2+1, 1);
        }
        else return dfs(r-1, (c-1)/2+1, 0);
    }
    int kthGrammar(int n, int k) {
        return dfs(n, k, 1)==0?1:0;
    }
};