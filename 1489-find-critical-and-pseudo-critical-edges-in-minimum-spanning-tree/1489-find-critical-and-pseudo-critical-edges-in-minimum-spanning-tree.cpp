class Solution {
public:
   vector<int>parent;
   vector<int>size;
   int findparent(int u){
    if(u==parent[u])return u;
    return parent[u]=findparent(parent[u]);
   }
   void unionBySize(int u,int v,int w,vector<vector<int>>&edges){
    int pu=findparent(u);
    int pv=findparent(v);
    if(pv==pu)return;
    if(size[pu]>=size[pv]){
        parent[pv]=pu;
        size[pu]+=size[pv];
       edges.push_back({u,v,w});
    }
    else if(size[pv]>size[pu]){
        parent[pu]=pv;
        size[pv]+=size[pu];
        edges.push_back({u,v,w});
    }
    return;
   }
    int constructMst(int n,int j,int k,vector<vector<int>>&edges){
           for(int i=0;i<n;i++){
            parent[i]=i;
            size[i]=1;
        }
        vector<vector<int>>ans;
        int i=0;
        if(k!=-1){
            int u=edges[k][0],v=edges[k][1],w=edges[k][2];
            unionBySize(u,v,w,ans);
        }
        while(ans.size()<n-1){
            if(i==edges.size())return INT_MAX;
            if(i==j){
                i++;
                continue;
            }
            if(i==j){continue;}
            int u=edges[i][0];
            int v=edges[i][1];
            int w=edges[i][2];
            unionBySize(u,v,w,ans);
            i++;
        }
        int weight=0;
        for(int i=0;i<ans.size();i++){
            weight+=ans[i][2];
        }
        return weight;
    }
    vector<vector<int>> findCriticalAndPseudoCriticalEdges(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        size.resize(n);
        for(int i=0;i<edges.size();i++){
            edges[i].push_back(i);
        }
        sort(edges.begin(),edges.end(),[](vector<int>&a,vector<int>&b){
            return a[2]<b[2];
        });
        vector<int>critical,pscritical;
        int weight=constructMst(n,-1,-1,edges);
        for(int i=0;i<edges.size();i++){
            int w=constructMst(n,i,-1,edges);
            if(w>weight){
                critical.push_back(edges[i][3]);
            }
            else {
                int w1=constructMst(n,-1,i,edges);
                if(w1==weight){
                pscritical.push_back(edges[i][3]);
            }
            }
        }
        return {critical,pscritical};
    }
};