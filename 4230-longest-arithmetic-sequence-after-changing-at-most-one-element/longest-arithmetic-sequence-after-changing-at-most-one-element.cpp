class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>bl(n,1);
        vector<int>al(n,1);
        int prev=nums[1]-nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]-nums[i-1]==prev) bl[i]=bl[i-1]+1;
            else{
               prev=nums[i]-nums[i-1];
               bl[i]=2;
            }
        }
        prev=nums[n-2]-nums[n-1];
        for(int i=n-2;i>=0;i--){
            if(nums[i]-nums[i+1]==prev) al[i]=al[i+1]+1;
            else{
               prev=nums[i]-nums[i+1];
               al[i]=2;
            }
        }
        int ans=1;
        for(int i=0;i<n;i++){
            if(i>0){
                ans=max(ans,bl[i-1]+1);
            }
            if(i<n-1){
                ans=max(ans,al[i+1]+1);
            }
            if(i > 0 && i < n-1) {
                long long diff = 1LL * nums[i+1] - nums[i-1];
                if(diff % 2 != 0) continue;
                long long d = diff / 2;
                int p = 1;
                int a = 1;
                if(i > 1 && 1LL * nums[i-1] - nums[i-2] == d)
                    p = bl[i-1];
                if(i < n-2 && 1LL * nums[i+2] - nums[i+1] == d)
                    a = al[i+1];
                ans = max(ans, p + 1 + a);
            }
        }
        return ans;
    }
};