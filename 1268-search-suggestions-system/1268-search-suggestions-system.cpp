class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        int left=0;
        int right=products.size()-1;
        vector<vector<string>> ans(searchWord.size());
       sort(products.begin(),products.end());
        for(int i=0;i<searchWord.size();i++){
            while(left<=right&&products[left][i]!=searchWord[i]){
                left++;
            }
             while(right>=left&&products[right][i]!=searchWord[i]){
                right--;
            }
            for(int j=left;j<=right&&ans[i].size()<3;j++){
                ans[i].push_back(products[j]);
            }
        }
        return ans;
    }
};