class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_map<int,int>mp;
        vector<int>ans(2);
        for(int i:nums){
            mp[i]++;
        }
        for(int i=1;i<=nums.size();i++){
            if(!mp.count(i))ans[1]=i;
            if(mp[i]==2)ans[0]=i;
        }
        return ans;
    }
};