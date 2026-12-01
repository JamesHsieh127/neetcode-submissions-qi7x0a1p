class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size(), left=0, cnt=0, ans=0;
        for(int right=0; right<n; right++){
            cnt+=nums[right];
            if(nums[right]==0){
                cnt=0;
                left++;        
            }
            ans=max(ans, cnt);
        }
        ans=max(ans, cnt);
        return ans;
    }
};