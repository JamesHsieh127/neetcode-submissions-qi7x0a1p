class Solution {
public:
    int findLucky(vector<int>& arr) {
        unordered_map<int, int> cnt;
        int n=arr.size(), ans=INT_MIN;
        for(auto& x:arr){
            cnt[x]++;
        }
        for(auto& [x, freq]:cnt){
            if(x==freq){
                ans=max(ans, x);
            }
        }
        return ans==INT_MIN?-1:ans;
    }
};