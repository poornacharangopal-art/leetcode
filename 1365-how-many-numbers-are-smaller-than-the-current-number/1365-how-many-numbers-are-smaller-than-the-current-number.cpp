class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<pair<int,int>>v;
        for(int i=0;i<nums.size();i++){
            v.push_back({nums[i],i});
        }
        sort(v.begin(),v.end());
        vector<int>ans(nums.size(),0);
        for(int i=0;i<v.size();i++){
            int indx=v[i].second;
            int num=v[i].first;
            int j=i;
            while(j>=0&&v[j].first==num)j--;
            ans[indx]=j+1;
        }
        return ans;
    }
};