class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n=s.size();
        int i=0;
        while(n--){
            if(!st.empty()&&(abs(st.top()-s[i])==1||abs(st.top()-s[i])==25)){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
            i++;
        }
        string ans;
        if(st.empty())return "";
        else{
            while(!st.empty()){
                ans.push_back(st.top());
                st.pop();
            }
        }
    reverse(ans.begin(),ans.end());
    return ans;
    }
};