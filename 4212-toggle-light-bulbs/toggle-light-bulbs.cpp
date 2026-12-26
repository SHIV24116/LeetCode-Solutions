class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>fre(101,0);
        for(int x:bulbs) fre[x]++;
        vector<int>ans;
        for(int i=1;i<101;i++){
            if(fre[i]%2==1) ans.push_back(i);
        }
        return ans;
    }
};