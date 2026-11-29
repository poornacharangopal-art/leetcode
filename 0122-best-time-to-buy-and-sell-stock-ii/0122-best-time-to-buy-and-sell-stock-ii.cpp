class Solution {
public:
    int backtrack(int i, vector<int>& prices, vector<int>& dp) {
        if(i >= prices.size() - 1) return 0;

        if(dp[i] != -1) return dp[i];

        int val1 = backtrack(i + 1, prices, dp);
        int val2=0;
        for(int j=i+1;j<prices.size();j++){
            if(prices[j]>prices[i])
         val2=max(val2,prices[j] - prices[i] 
                   + backtrack(j+1, prices, dp));
        }
        return dp[i] = max(val1, val2);
    }

    int maxProfit(vector<int>& prices) {
        vector<int> dp(prices.size(), -1);
        return backtrack(0, prices, dp);
    }
};