class Solution {
public:
    void helper(set<vector<int>>&st,vector<int>v,
                int x,int presses,int but){

        if(x>presses){
            st.insert(v);
            return;
        }

        if(but==1){
            for(int i=0;i<v.size();i++){
                v[i]^=1;
            }
        }
        else if(but==2){
            for(int i=1;i<v.size();i+=2){
                v[i]^=1;
            }
        }
        else if(but==3){
            for(int i=0;i<v.size();i+=2){
                v[i]^=1;
            }
        }
        else if(but==4){
            for(int i=0;i<v.size();i+=3){
                v[i]^=1;
            }
        }

        if(x==presses){
            st.insert(v);
            return;
        }

        helper(st,v,x+1,presses,1);
        helper(st,v,x+1,presses,2);
        helper(st,v,x+1,presses,3);
        helper(st,v,x+1,presses,4);
    }

    int flipLights(int n, int presses) {

        n=min(n,6);
        presses=min(presses,3);

        set<vector<int>>st;
        vector<int>v(n,1);

        helper(st,v,1,presses,1);
        helper(st,v,1,presses,2);
        helper(st,v,1,presses,3);
        helper(st,v,1,presses,4);

        return st.size();
    }
};