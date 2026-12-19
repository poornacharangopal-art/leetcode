class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0,j=0;
        for(int i=0;i<words.size();i++){
            int size=words[i].size();
            string sam=s.substr(j,size);
            if(sam==words[i]){
                j=j+size;
                if(j==s.size())return true;
            }
            else{
                return false;
            }
        }
        if(j>=s.size())return true;
        return false;
    }
};