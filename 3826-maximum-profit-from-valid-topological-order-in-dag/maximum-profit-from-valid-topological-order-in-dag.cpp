class Solution {
public:
    int helper(int mask, int n, vector<int>& score,vector<int>& pre, vector<int>& dp){
        if(mask == (1<<n)-1) return 0;
        if(dp[mask] != -1) return dp[mask];
        int pos = __builtin_popcount(mask)+1; //Since x nodes have already been processed, the next node will occupy the x+1 position.
        int ans = 0;
        for(int i=0;i<n;i++){
            // Already processed
            if(mask & (1<<i)) continue;
            // Check whether all prerequisites are processed
            if((mask & pre[i]) != pre[i]) continue;
            int profit = score[i]*pos+helper(mask|(1<<i),n,score,pre,dp);
            ans = max(ans,profit);
        }
        return dp[mask] = ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges,vector<int>& score){
        vector<int>pre(n,0);
        //pre[i] stores all the direct prerequisites of node i in binary form.......0=>0000	,3=>0011

        for(auto &it:edges){
            int u = it[0];
            int v = it[1];
            pre[v] |= (1<<u);
        }

        //dp[mask] = maximum additional profit achievable after visiting the nodes present in mask
        vector<int>dp(1<<n,-1);

        //int mask = 0 .........We represent the entire visited array using the binary representation of a single integer.
        return helper(0,n,score,pre,dp);
    }
};