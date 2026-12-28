class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>ill(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0, i - lights[i]);
                int r=min(n-1,i+lights[i])+1;
                ill[l]+=1;
                ill[r]-=1;
            }
        }
        for(int i=1;i<=n;i++){
            ill[i]+=ill[i-1];
        }
        int ct=0;
        for(int i=0;i<n;i++){
            if(ill[i]==0){
                ct++;
                ill[i]=1;
                if(i<n-1 && ill[i+1]==0) ill[i+1]=1;
                if(i<n-2 && ill[i+2]==0) ill[i+2]=1;
            }
        }
        return ct;
    }
};