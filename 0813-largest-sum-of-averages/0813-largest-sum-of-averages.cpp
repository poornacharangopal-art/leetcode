class Solution {
public:
    double solve(int i, int l, int rem,vector<int>& sum,vector<vector<vector<double>>>& dp) {
        int n = sum.size() - 1;
        if(l >= n) return -1e18;
        if(rem == 1) {
            return (double)(sum[n] - sum[l]) / (n - l);
        }
        if(i > n) return -1e18;
        if(dp[i][l][rem] != -1) {
            return dp[i][l][rem];
        }
        double nottake = solve(i + 1, l, rem, sum, dp);
        double avg = (double)(sum[i] - sum[l]) / (i - l);
        double take = avg + solve(i + 1, i, rem - 1, sum, dp);
        return dp[i][l][rem] = max(nottake, take);
    }

    double largestSumOfAverages(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> sum(n + 1, 0);
        for(int i = 1; i <= n; i++) {
            sum[i] = sum[i - 1] + nums[i - 1];
        }
        vector<vector<vector<double>>> dp(
            n + 1,
            vector<vector<double>>(
                n + 1,
                vector<double>(k + 1, -1)
            )
        );
        return solve(1, 0, k, sum, dp);
    }
};