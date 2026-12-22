class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>v(26,0);
        int ct=0;
        for(auto x:s){
            if(v[x-'a']==0) ct++;
            v[x-'a']++;
        }  
        if(ct<=k) return 0;
        int ans=0;
        sort(v.begin(),v.end());
        int i=0;
        while(ct>k){
            ans+=v[i];
            if(v[i]!=0) ct--;
            i++;

        }     
        return ans; 

    }
};