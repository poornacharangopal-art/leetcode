class Solution {
public:
    vector<int> parent;
    vector<int> size;

    int findparent(int u){
        if(u==parent[u]){
            return u;
        }
        return parent[u]=findparent(parent[u]);
    }

    void unionBysize(int u,int v,int&count){
        int pu=findparent(u);
        int pv=findparent(v);

        if(pu==pv){
            count++;
            return;
        }

        if(size[pu]>=size[pv]){
            parent[pv]=pu;
            size[pu]+=size[pv];
        }
        else{
            parent[pu]=pv;
            size[pv]+=size[pu];
        }
    }

    int makeConnected(int n, vector<vector<int>>& connections) {
        parent.resize(n);
        size.resize(n);

        for(int i=0;i<n;i++){
            parent[i]=i;
            size[i]=1;
        }

        int count=0;

        for(int i=0;i<connections.size();i++){
            int u=connections[i][0];
            int v=connections[i][1];

            unionBysize(u,v,count);
        }

        unordered_map<int,int> mp;

        for(int i=0;i<n;i++){
            mp[findparent(i)]++;
        }

        int components=mp.size();

        if(count>=components-1){
            return components-1;
        }

        return -1;
    }
};