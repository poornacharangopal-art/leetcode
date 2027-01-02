class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        int second=-1;
        for(char c:s){
            if(isdigit(c)){
                int val=c-'0';
                if(maxi<val){
                    second=maxi;
                    maxi=val;
                }
                else if(second<val&&val<maxi){
                    second=val;
                }
            }
        }
        if(second==maxi)return -1;
        return second;
    }
};