class Solution {
public:
    vector<vector<vector<long long>>> dp;
    long long solve(int i, vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay, int curr, int k) {
        if (i>=events.size()) return 0;
        if (dp[i][curr][k] != -1) return dp[i][curr][k];
        long long res = LLONG_MIN;
        for (int j = 0; j < 3; j++) {
            long long val;
            if (j != curr)
                val = events[i][j] - transitionCost[curr][j] + solve(i + 1, events, transitionCost, decay, j, 1);
            else
                val = events[i][j] - (long long)decay[j] * k + solve(i + 1, events, transitionCost, decay, j, k + 1);
            res = max(res, val);
        }
        return dp[i][curr][k] = res;
    }
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        dp.assign(n, vector<vector<long long>>(3, vector<long long>(n + 1,-1)));
        long long val = LLONG_MIN;
        for (int i = 0; i < 3; i++)
            val = max(val, (long long)events[0][i] + solve(1, events, transitionCost, decay, i, 1));
        return val;
    }
};