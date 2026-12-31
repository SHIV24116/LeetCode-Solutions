class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>m;
        for(auto x:edges){
            m[x[0]]++;
            m[x[1]]++;
        }
        for(auto [k,v]:m){
            if(v==edges.size()) return k;
        }
        return 0;
    }
};