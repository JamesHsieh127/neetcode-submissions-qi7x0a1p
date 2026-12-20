class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        int n=nums.size(), ans=0;
        unordered_map<int, int> cnt;
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                cnt[nums[i]*nums[j]]++;
            }
        }
        for(auto& [x, freq]:cnt){
            ans+=(freq*(freq-1)*4);
        }
        return ans;
    }
};