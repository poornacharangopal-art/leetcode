class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        int need;
        if(mp.size()>k){
            need=mp.size()-k; 
        }
        else{
            return 0;
        }
        vector<pair<char,int>>v(mp.begin(),mp.end());
        sort(v.begin(),v.end(),[](pair<char,int>a,pair<char,int>b){
            return b.second>a.second;
        });
        long long ans=0;
        for(int i=0;i<need;i++){
            ans+=v[i].second;
        }
        return ans;
    }
};