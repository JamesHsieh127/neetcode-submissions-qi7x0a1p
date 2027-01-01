class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        int maxVal=INT_MIN, ans=0;
        for(auto& a:events){
            maxVal=max(maxVal, a[1]);
        }
        vector<vector<int>> arr(maxVal+1);
        for(auto& a:events){
            arr[a[0]].push_back(a[1]);
        }
        priority_queue<int, vector<int>, greater<>> minHeap;
        for(int i=0; i<=maxVal; i++){
            while(!minHeap.empty()&&
            minHeap.top()<i){
                minHeap.pop();
            }
            for(int& x:arr[i]){
                minHeap.push(x);
            }
            if(!minHeap.empty()){
                ans++;
                minHeap.pop();
            }
        }
        return ans;
    }
};