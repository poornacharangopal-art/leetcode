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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        unordered_map<TreeNode*, TreeNode*> mp;
        queue<TreeNode*> qu;

        TreeNode* ans = nullptr;

        mp[root] = nullptr;
        qu.push(root);

        while (!qu.empty()) {
            TreeNode* node = qu.front();
            qu.pop();

            if (node->right) {
                mp[node->right] = node;
                qu.push(node->right);
            }

            if (node->left) {
                mp[node->left] = node;
                qu.push(node->left);
            }
        }

        TreeNode* p1 = p;
        vector<TreeNode*> v1, v2;

        while (p1 != nullptr) {
            v1.push_back(p1);
            p1 = mp[p1];
        }

        p1 = q;

        while (p1 != nullptr) {
            v2.push_back(p1);
            p1 = mp[p1];
        }

        int i = v1.size() - 1;
        int j = v2.size() - 1;

        while (i >= 0 && j >= 0 && v1[i] == v2[j]) {
            ans = v1[i];
            i--;
            j--;
        }

        return ans;
    }
};
