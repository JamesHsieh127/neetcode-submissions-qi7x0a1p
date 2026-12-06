class Solution {
public:
    int maxChunksToSorted(vector<int>& arr) {
        int n=arr.size();
        stack<int> stk;
        for(int i=0; i<n; i++){
            int maxVal=arr[i];
            if(!stk.empty()&& stk.top()>maxVal){
                maxVal=stk.top();
            }
            while(!stk.empty()&&
            stk.top()>arr[i]){
                stk.pop();
            }
            stk.push(maxVal);
        }
        return stk.size();
    }
};