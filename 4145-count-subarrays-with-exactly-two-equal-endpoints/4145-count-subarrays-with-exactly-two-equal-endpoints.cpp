class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        int count=0;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
            if(mp[nums[i]]>=2)count++;
        }
        return count;
    }
};