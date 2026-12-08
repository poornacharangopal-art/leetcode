class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long>preffix_sum(nums.size()+1,0);
        for(int i=1;i<nums.size()+1;i++){
            preffix_sum[i]=preffix_sum[i-1]+nums[i-1];
        }
        long long  mini=LLONG_MAX;
        int index=-1;
        int n=nums.size();
        for(int i=0;i<nums.size();i++){
            long long  AVG1=(preffix_sum[i+1]-preffix_sum[0])/(i+1);
            long long AVG2=0;
            if(n-i-1!=0)
            AVG2=(preffix_sum[n]-preffix_sum[i+1])/(n-i-1);
            if(mini>abs(AVG1-AVG2)){
                index=i;
                mini=abs(AVG1-AVG2);
            }
        }
        return index;
    }
};