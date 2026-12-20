class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long int n=nums.size();
        vector<int>preless(n),aftless(n),pregreat(n),aftgreat(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i]) st.pop();
            preless[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();

        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i]) st.pop();
            aftless[i]=st.empty()?n:st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();

        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i]) st.pop();
            aftgreat[i]=st.empty()?n:st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();

        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]<nums[i]) st.pop();
            pregreat[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();

        long long ans=0;
        for(int i=0;i<n;i++){
            long long minoccur=(long long)(i-preless[i])*(aftless[i]-i);
            long long maxoccur=(long long)(i-pregreat[i])*(aftgreat[i]-i);
            ans+=nums[i]*(maxoccur-minoccur);
        }
        return ans;

        
    }
};