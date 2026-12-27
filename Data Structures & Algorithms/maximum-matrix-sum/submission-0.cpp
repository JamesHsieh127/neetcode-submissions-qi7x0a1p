class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        long long ans=0;
        int m=matrix.size(), n=matrix[0].size(), cnt=0, minVal=INT_MAX;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(matrix[i][j]<0){
                    cnt++;
                    matrix[i][j]*=-1;
                }
                minVal=min(minVal, matrix[i][j]);
                ans+=matrix[i][j];
            }
        }
        if(cnt&1){
            ans-=(minVal*2);
        }
        return ans;
    }
};
