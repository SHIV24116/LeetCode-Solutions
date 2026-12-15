class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1 && (i == 0 || land[i-1][j] == 0) && (j == 0 || land[i][j-1] == 0)) {
                    int r = j;
                    int l = i;
                    while(r + 1 < n && land[i][r+1] == 1) {
                        r++;
                    }
                    while(l + 1 < m && land[l+1][j] == 1) {
                        l++;
                    }
                    ans.push_back({i, j, l, r});
                }
            }
        }

        return ans;
    }
};