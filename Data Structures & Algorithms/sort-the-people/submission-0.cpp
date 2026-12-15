class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<pair<int, string>> mp;
        int n=names.size();
        for(int i=0; i<n; i++){
            mp.push_back({heights[i], names[i]});
        }
        sort(mp.begin(), mp.end(), greater<pair<int, string>>());
        vector<string> ans;
        for(auto& [h, s]:mp){
            ans.push_back(s);
        }
        return ans;
    }
};