class Solution {
public:
    int removeAlmostEqualCharacters(string word) {
        int n=word.size();
        vector<vector<int>> dp(n,vector<int>(2,0));
        dp[0][0]=0;
        dp[0][1]=1;
        for(int i=1; i<n; i++){
            int minVal=min(dp[i-1][0], dp[i-1][1]);
            dp[i][1]=minVal+1;
            if(abs(word[i]-word[i-1])<=1){
                dp[i][0]=dp[i-1][1];
            }
            else{
                dp[i][0]=minVal;
            }
        }
        return min(dp.back()[0], dp.back()[1]);
    }
};