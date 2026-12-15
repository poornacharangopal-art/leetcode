class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        set<int>s(target.begin(),target.end());
        vector<string>ans;
        int count=0;
        for(int i=1;i<=n;i++){
            if(s.find(i)!=s.end()){
                ans.push_back("Push");
                count++;
                if(count==target.size())break;
            }
            else{
                ans.push_back("Push");
                ans.push_back("Pop");
            }
        }
        return ans;
    }
};