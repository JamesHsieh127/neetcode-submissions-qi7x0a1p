class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i=0, m=s.size(), n=t.size();
        if(!m) return true;
        for(int j=0; j<n; j++){
            if(s[i]==t[j]){
                i++;
            }
        }
        return i==m;
    }
};