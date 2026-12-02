class Solution {
public:
    vector<int>parent;
    vector<int>size;
    int findparent(int u){
        if(u==parent[u])return u;
        return parent[u]=findparent(parent[u]);
    }
    void unionBysize(int u,int v){
        int pu=findparent(u);
        int pv=findparent(v);
        if(pu==pv){
            return;
        }
        else if(size[pu]>=size[pv]){
            parent[pv]=pu;
            size[pu]+=size[pv];
        }
        else{
             parent[pu]=pv;
            size[pv]+=size[pu];
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>>mp;
        parent.resize(s.size());
        size.resize(s.size());
        for(int i=0;i<s.size();i++){
            parent[i]=i;
            size[i]=1;
        }
        for(int i=0;i<pairs.size();i++){
            int u=pairs[i][0];
            int v=pairs[i][1];
            unionBysize(u,v);
        }
        for(int i=0;i<s.size();i++){
            mp[findparent(i)].push_back(i);
        }
        for(auto&it:mp){
            vector<int>index=it.second;
            vector<char>chars;
            for(int i=0;i<index.size();i++){
                chars.push_back(s[index[i]]);
            }
            sort(chars.begin(),chars.end());
            for(int i=0;i<index.size();i++){
                s[index[i]]=chars[i];
            }
        }
        return s;
    }
};