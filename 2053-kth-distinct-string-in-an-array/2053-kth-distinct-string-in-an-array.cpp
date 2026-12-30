class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp1,mp2;
        for(int i=0;i<arr.size();i++){
            mp1[arr[i]]++;
            mp2[arr[i]]=i;
        }
        vector<pair<int,string>>v;;
        for(auto p:mp1){
            if(p.second==1){
                v.push_back({mp2[p.first],p.first});
            }
        }
        sort(v.begin(),v.end());
        if(v.size()<k){
            return "";
        }
        return v[k-1].second;
    }
};