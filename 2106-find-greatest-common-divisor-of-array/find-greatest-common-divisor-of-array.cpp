class Solution {
public:
    int findGCD(vector<int>& nums) {
        int mi=INT_MAX;
        int ma=INT_MIN;
        for(int i:nums){
            mi=min(mi,i);
            ma=max(ma,i);
        }
        return __gcd(mi,ma);
    }
};