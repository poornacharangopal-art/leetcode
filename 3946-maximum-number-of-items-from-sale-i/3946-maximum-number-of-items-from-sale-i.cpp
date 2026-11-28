class Solution {
public:
   int t[1001][1501];
    int solve(int n,int minprice,vector<vector<int>>&items,int budget,vector<int>&copies){
        if(n==0){
            return budget/minprice;
        }
        if(t[n][budget]!=-1)return t[n][budget];
        int take=0;
        int skip=0;
        int price=items[n-1][1];
        if(price<=budget)
        take=1+copies[n-1]+solve(n-1,minprice,items,budget-price,copies);
        skip=solve(n-1,minprice,items,budget,copies);
        return t[n][budget]=max(take,skip);
    }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        vector<int>copies(items.size(),0);
        int minprice=INT_MAX;
        for(int i=0;i<items.size();i++){
            minprice=min(minprice,items[i][1]);
            for(int j=0;j<items.size();j++){
                if(j!=i&&items[j][0]%items[i][0]==0){
                    copies[i]++;
                }
            }
        }
        memset(t,-1,sizeof(t));
        return solve(items.size(),minprice,items,budget,copies);
    }
};