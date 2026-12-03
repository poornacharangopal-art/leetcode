class Solution {
public:
    unordered_map<int,int>dp;
    unordered_set<int>s;
    int mod=1e9+7;
    int solve(int root){
        if(dp.count(root)){
            return dp[root];
        }
        int ans=1;
        for(int i:s){
            if(root%i==0){
                int b=root/i;
                if(s.find(b)!=s.end()){
                    ans=(ans+1ll*solve(i)*solve(b))%mod;
                }
            }
        }
        return dp[root]=ans;
    }
    int numFactoredBinaryTrees(vector<int>& arr) {
        for(int x:arr)s.insert(x);
        int ans=0;
        for(int i=0;i<arr.size();i++){
            ans=(ans+solve(arr[i]))%mod;
        }
        return ans;
    }
};