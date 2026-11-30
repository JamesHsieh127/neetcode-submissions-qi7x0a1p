class Solution {
public:
    int minimizedMaximum(int n, vector<int>& quantities) {
        int left=0, right=1e5+1;
        auto check=[&](int mid)->bool{
            int cnt=0;
            for(int& x:quantities){
                cnt+=(x+mid-1)/mid;
            }
            return cnt<=n;
        };
        while(left+1<right){
            int mid=left+(right-left)/2;
            if(check(mid)) right=mid;
            else left=mid;
        }
        return right;
    }
};
