class Solution {
public:
    int flipgame(vector<int>& fronts, vector<int>& backs) {
        unordered_map<int,int>f,b;
        unordered_map<int,int>bad;
        for(int i:fronts)f[i]++;
        for(int i:backs)b[i]++;
         for(int i = 0; i < fronts.size(); i++) {
            if(fronts[i] == backs[i]) {
                bad[fronts[i]]++;
            }
        }
        int mini=INT_MAX;
        for(int i=0;i<fronts.size();i++){
            if(bad[fronts[i]]==0)mini=min(mini,fronts[i]);
            if(bad[backs[i]]==0)mini=min(mini,backs[i]);
        }
        return (mini!=INT_MAX)?mini:0;
    }
};