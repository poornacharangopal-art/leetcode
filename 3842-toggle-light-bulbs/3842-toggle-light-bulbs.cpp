class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>v(101,0);
        int mini=INT_MAX;
        int maxi=0;
        for(int i=0;i<bulbs.size();i++){
            v[bulbs[i]]=1-v[bulbs[i]];
            mini=min(mini,bulbs[i]);
            maxi=max(maxi,bulbs[i]);
        }
        vector<int>ans;
        for(int i=mini;i<=maxi;i++){
            if(v[i])ans.push_back(i);
        }
        return ans;
    }
};