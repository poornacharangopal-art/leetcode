class Solution {
public:
    vector<int>parent;
    int findparent(int v){
        if(v==parent[v])return v;
        return parent[v]=findparent(parent[v]);
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        parent.resize(edges.size()+1);
        int n=edges.size();
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<int>ans;
        for(int i=0;i<n;i++){
            int u=edges[i][0];
            int v=edges[i][1];
            int pv=findparent(u);
            int pu=findparent(v);
            if(pu==pv){
                ans=edges[i];
            }
            else{
                parent[pv]=pu;
            }
        }
        return ans;
    }
};