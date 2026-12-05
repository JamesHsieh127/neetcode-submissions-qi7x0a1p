class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        unordered_set<string> st;
        for(int& x:arr1){
            string s=to_string(x);
            for(int i=1; i<=s.size(); i++){
                st.insert(s.substr(0,i));
            }
        }
        int ans=0;
        for(int& x:arr2){
            string s=to_string(x);
            for(int i=1; i<=s.size(); i++){
                if(!st.contains(s.substr(0,i))){
                    break;
                }
                ans=max(ans,i);
            }
        }
        return ans;
    }
};