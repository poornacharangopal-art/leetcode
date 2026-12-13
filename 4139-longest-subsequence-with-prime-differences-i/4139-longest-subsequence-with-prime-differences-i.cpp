class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        if(nums.size()%2==0)return nums.size()/2;
        return nums.size()/2+1;
    }
};