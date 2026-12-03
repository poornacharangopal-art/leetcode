class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b]) swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {

        unordered_map<string, int> emailToId;
        unordered_map<string, string> emailToName;

        int id = 0;

        // Assign unique IDs to emails
        for (auto &acc : accounts) {
            string name = acc[0];

            for (int i = 1; i < acc.size(); i++) {
                string email = acc[i];

                if (!emailToId.count(email)) {
                    emailToId[email] = id++;
                    emailToName[email] = name;
                }
            }
        }

        // Initialize DSU
        parent.resize(id);
        sz.resize(id, 1);

        for (int i = 0; i < id; i++) {
            parent[i] = i;
        }

        // Merge emails belonging to the same account
        for (auto &acc : accounts) {
            int first = emailToId[acc[1]];

            for (int i = 2; i < acc.size(); i++) {
                unite(first, emailToId[acc[i]]);
            }
        }

        // Group emails according to their ultimate parent
        unordered_map<int, vector<string>> groups;

        for (auto &[email, idx] : emailToId) {
            int root = find(idx);
            groups[root].push_back(email);
        }

        // Construct answer
        vector<vector<string>> ans;

        for (auto &[root, emails] : groups) {
            sort(emails.begin(), emails.end());

            vector<string> temp;
            temp.push_back(emailToName[emails[0]]);

            for (auto &email : emails) {
                temp.push_back(email);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};