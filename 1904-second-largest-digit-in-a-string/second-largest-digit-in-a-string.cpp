class Solution {
public:
    int secondHighest(string s) {
        int l1=-1;
        int l2=-1;
        for(int i=0;i<s.size();i++){
            int x=s[i]-'0';
            if(x>=0 && x<=9){
                if(x>l1){
                    l2=l1;
                    l1=x;
                }
                else if(x<l1 && x>l2){
                    l2=x;
                }
            }
        }
        return l2;
    }
};