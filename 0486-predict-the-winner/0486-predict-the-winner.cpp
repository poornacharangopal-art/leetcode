class Solution {
public:
    int dp[25][25];

    int backtrack(int start, int end, vector<int>& nums) {
        if (start > end) return 0;

        if (dp[start][end] != -1)
            return dp[start][end];

        int left = nums[start] - backtrack(start + 1, end, nums);

        int right = nums[end] - backtrack(start, end - 1, nums);

        return dp[start][end] = max(left, right);
    }

    bool predictTheWinner(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));

        return backtrack(0, nums.size() - 1, nums) >= 0;
    }
};