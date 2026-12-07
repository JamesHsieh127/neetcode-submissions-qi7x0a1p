class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        vector<vector<pair<int,int>>> g(26);
        int m=original.size(), n=source.size();
        for(int i=0; i<m; i++){
            g[original[i]-'a'].push_back({changed[i]-'a', cost[i]});
        }
        vector<vector<long long>> dist(26, vector<long long>(26, LLONG_MAX));
        for(int i=0; i<26; i++){
            auto& d=dist[i];
            d[i]=0;
            priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> minHeap;
            minHeap.push({0,i});
            while(!minHeap.empty()){
                auto [dx, x]=minHeap.top();
                minHeap.pop();
                if(dx>d[x]) continue;
                for(auto&[y, w]:g[x]){
                    if(dx+w<d[y]){
                        d[y]=d[x]+w;
                        minHeap.push({d[y], y});
                    }
                }
            }
        }
        long long ans=0;
        for(int i=0; i<n; i++){
            if(source[i]==target[i]) continue;
            long long c=dist[source[i]-'a'][target[i]-'a'];
            if(c==LLONG_MAX) return -1;
            ans+=c;
        }
        return ans;
    }
};