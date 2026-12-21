class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n,-1);
        stack<int> stk;
        for(int i=0; i<2*n; i++){
            int x=nums[i%n];
            while(!stk.empty()&&
            x>nums[stk.top()]){
                ans[stk.top()]=x;
                stk.pop();
            }
            stk.push(i%n);
        }
        return ans;
    }
};
