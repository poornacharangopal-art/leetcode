class Solution {
public:
    vector<vector<int>>dp;
    int solve(int i,int j,vector<vector<int>>&matrix){
        if(i<0||j<0||i>=matrix.size()||j>=matrix.size())return INT_MAX;
        if(dp[i][j]!=INT_MAX){
            return dp[i][j];
        }
        if(i==matrix.size()-1){
            return matrix[i][j];
        }
        int a = solve(i+1, j-1, matrix);
        int b = solve(i+1, j, matrix);
        int c = solve(i+1, j+1, matrix);
       return dp[i][j] = matrix[i][j] + min({a, b, c});
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        dp.resize(matrix.size()+2,vector<int>(matrix[0].size()+2,INT_MAX));
        int ans=INT_MAX;
        for(int i=0;i<matrix[0].size();i++){
            ans=min(ans,solve(0,i,matrix));
        }   
        return ans;
    }
};