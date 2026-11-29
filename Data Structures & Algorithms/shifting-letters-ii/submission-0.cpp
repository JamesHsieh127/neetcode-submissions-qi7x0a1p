class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        vector<int> diff(n+1,0), prefix(n+1,0);
        for(auto& a:shifts){
            int x=(a[2]==1)?1:-1;
            diff[a[0]]+=x;
            diff[a[1]+1]-=x;
        }
        for(int i=0; i<n; i++){
            prefix[i+1]=prefix[i]+diff[i];
        }
        for(int i=0; i<n; i++){
            s[i]=((s[i]-'a'+prefix[i+1])%26+26)%26+'a';
        }
        return s;
    }
};