class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>m;
        for(string x:arr) m[x]++;
        for(string x:arr){
            if(k==1 && m[x]==1) return x;
            if(m[x]==1) k--;
        }
        return "";
        
    }
};