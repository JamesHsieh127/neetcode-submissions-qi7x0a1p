class Solution {
public:
    int partitionString(string s) {
        int n=s.size(), ans=1, start=0;
        vector<int> vis(26,-1);
        for(int i=0; i<n; i++){
            if(vis[s[i]-'a']>=start){
                ans++;
                start=i;
            }
            vis[s[i]-'a']=i;
        }
        return ans;
    }
};
