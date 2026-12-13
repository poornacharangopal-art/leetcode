class Solution {
public:
    int digitsum(int n){
        int sum=0;
        while(n>0){
            sum+=n%10;
            n=n/10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int i=0;
        vector<int>digit_sum;
        for(int i=0;i<nums.size();i++){
            digit_sum.push_back(digitsum(nums[i]));
        }
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<nums.size();i++){
            mp[digit_sum[i]].push_back(i);
        }
        long long count=0;
        for(auto&p:mp){
            vector<int>v=p.second;
            for(int i=0;i<v.size();i++){
                int low = i + 1, high = v.size();

                while(low < high) {
                    int mid = low + (high - low) / 2;

                    if(v[mid] - v[i] >= d) {
                        high = mid;
                    }
                    else {
                        low = mid + 1;
                    }
                }

                count += v.size() - low;
        }
        }
        return count;
    }
};