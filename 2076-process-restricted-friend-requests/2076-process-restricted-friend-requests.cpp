class Solution {
public:
    vector<int>parent;
    int findparent(int Node){
        if(Node==parent[Node])return Node;
        return parent[Node]=findparent(parent[Node]);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<bool>ans;
        for(auto&request:requests){
            int u=request[0];
            int v=request[1];
            int pv=findparent(v);
            int pu=findparent(u);
            if(pv==pu){
                ans.push_back(true);
                continue;
            }
            
            bool isok=true;
            for(auto&restriction:restrictions){
                int x=restriction[0];
                int y=restriction[1];
                int px=findparent(x);
                int py=findparent(y);
                if((px==pu&&py==pv)||(px==pv&&py==pu)){
                    isok=false;
                    break;
                }
            }
            if(!isok){
                ans.push_back(isok);
            }
            else{
                ans.push_back(isok);
                parent[pv]=pu;
            }
        }
        return ans;
    }
};