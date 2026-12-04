class Solution {
public:
    long long maximumImportance(int n, vector<vector<int>>& roads) {
        long long ans=0;
        vector<long long> cnt(n, 0);
        for(auto& a:roads){
            cnt[a[0]]++;
            cnt[a[1]]++;
        }
        sort(cnt.begin(), cnt.end());
        for(int i=0; i<n; i++){
            ans+=(cnt[i]*(i+1));
        }
        return ans;
    }
};

