
class Solution {
public:

    vector<bool> sieve(int n) {
        vector<bool> isPrime(n + 1, true);

        isPrime[0] = false;
        isPrime[1] = false;

        for(int i = 2; i * i <= n; i++) {
            if(isPrime[i]) {
                for(int j = i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        return isPrime;
    }

    int solve(int i, vector<int>& nums,
              vector<int>& dp, vector<bool>& primes) {

        if(dp[i] != -1) return dp[i];

        int count = 1;

        for(int j = i + 1; j < nums.size(); j++) {

            int diff = abs(nums[j] - nums[i]);

            if(primes[diff]) {
                int val = solve(j, nums, dp, primes);
                count = max(count, 1 + val);
            }
        }

        return dp[i] = count;
    }

    int longestGoodSubsequence(vector<int>& nums) {

        int maxi = 0;

        for(int x : nums)
            maxi = max(maxi, x);

        vector<bool> primes = sieve(maxi);

        vector<int> dp(nums.size(), -1);

        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            ans = max(ans, solve(i, nums, dp, primes));
        }

        return ans;
    }
};
