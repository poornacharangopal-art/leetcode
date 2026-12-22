class Solution {
public:
    int dp[201][20001];
    bool backtrack(int i,vector<int>&nums,long long sum,long long total){
      if(sum == total) return true;

        if(i >= nums.size()) return false;

        if(sum > total) return false;
        if(dp[i][sum]!=-1)return dp[i][sum];
        bool take = backtrack(i+1, nums, sum+nums[i], total);
        bool nottake = backtrack(i+1, nums, sum, total);

        return dp[i][sum]=take || nottake;
    }
    bool canPartition(vector<int>& nums) {
        long long total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }
        if(total%2!=0)return false;
        memset(dp, -1, sizeof(dp));
        return backtrack(0,nums,0,total/2);
    }
};