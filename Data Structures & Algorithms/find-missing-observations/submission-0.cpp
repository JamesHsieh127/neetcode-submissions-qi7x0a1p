class Solution {
public:
    vector<int> missingRolls(vector<int>& rolls, int mean, int n) {
        int m=rolls.size(), sum=0, rem=0;
        for(int& x:rolls) sum+=x;
        rem=mean*(n+m)-sum;
        if(rem<n|| rem>n*6) return {};
        int avg=rem/n, extra=rem%n;
        vector<int> ans(n,0);
        for(int i=0; i<n; i++){
            ans[i]=avg+(i<extra?1:0);
        }
        return ans;
    }
};