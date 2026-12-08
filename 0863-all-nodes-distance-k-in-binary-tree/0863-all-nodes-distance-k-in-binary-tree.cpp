/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<vector<int>>adj(501);
        if(k==0){
            return {target->val};
        }
        TreeNode*temp=root;
        queue<TreeNode*>q;
        q.push(temp);
        while(!q.empty()){
            TreeNode*temp1=q.front();
            q.pop();
            if(temp1->left){
                adj[temp1->val].push_back(temp1->left->val);
                adj[temp1->left->val].push_back(temp1->val);
                q.push(temp1->left);
            }
            if(temp1->right){
                adj[temp1->val].push_back(temp1->right->val);
                adj[temp1->right->val].push_back(temp1->val);
                q.push(temp1->right);
            }
        }
        queue<int>q1;
        q1.push(target->val);
        int count=0;
        vector<int>ans;
        vector<int>vis(501,0);
        vis[target->val]=1;
        while(!q1.empty()){
            int n=q1.size();
            count++;
            while(n--){
            int val=q1.front();
            q1.pop();
            for(int v:adj[val]){
                if(vis[v])continue;
                vis[v]=1;
                if(count==k){
                    ans.push_back(v);
                }
                q1.push(v);
            }
            }
            if(count==k)break;
        }
        return ans;
    }
};