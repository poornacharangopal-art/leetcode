class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {

        if(!root) return 0;

        unordered_map<TreeNode*, long long> mp;
        mp[root] = 0;

        queue<TreeNode*> q;
        q.push(root);

        long long width = 0;

        while(!q.empty()) {

            int size = q.size();
            vector<long long> v;

            long long start = mp[q.front()];

            while(size--) {

                TreeNode* node = q.front();
                q.pop();

                long long idx = mp[node] - start;

                v.push_back(idx);

                if(node->left) {
                    mp[node->left] = 2 * idx;
                    q.push(node->left);
                }

                if(node->right) {
                    mp[node->right] = 2 * idx + 1;
                    q.push(node->right);
                }
            }

            width = max(width, v.back() - v.front() + 1);
        }

        return width;
    }
};