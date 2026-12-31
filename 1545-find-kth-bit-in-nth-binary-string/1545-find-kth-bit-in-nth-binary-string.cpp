class Solution {
public:
    char findKthBit(int n, int k) {
        string s1="0";
        string s=s1;
        string s2="1";
        for(int i=1;i<=n;i++){
            string temp=s;
            s+="1";
            s+=s2;
            string s3="0";
            s3+=s2;
            s2=temp+s3;
        }
        return s[k-1];
    }
};