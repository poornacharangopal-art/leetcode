class Solution {
public:
    int minimumArea(vector<vector<int>>& grid) {
        int colsmax=0,colsmin=INT_MAX,rowsmin=INT_MAX,rowsmax=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    rowsmin=min(rowsmin,i);
                    rowsmax=max(rowsmax,i);
                     colsmax=max(colsmax,j);
                    colsmin=min(colsmin,j);
                }
            }
        }
        
        return abs((rowsmax-rowsmin)+1)*((colsmax-colsmin)+1);
    }
};