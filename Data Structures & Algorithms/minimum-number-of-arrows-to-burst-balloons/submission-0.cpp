class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end());
        int n=points.size(), endPoint=points[0][1], ans=1;
        for(int i=1; i<n; i++){
            if(points[i][0]<=endPoint){
                endPoint=min(endPoint, points[i][1]);
            }
            else{
                endPoint=points[i][1];
                ans++;
            }
        }
        return ans;
    }
};