
class Solution {
public:
    string tostring(int n) {
        string s = "";
        int t = 4;

        while(t--) {
            string s1 = to_string(n % 2);
            s += s1;
            n = n / 2;
        }

        return s;
    }

    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        queue<pair<int,int>> q;

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));

        // Find all valid entrance cells
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                int val = grid[i][j];

                if((i == 0 && (val & 1)) ||
                   (j == n-1 && (val & 2)) ||
                   (i == m-1 && (val & 4)) ||
                   (j == 0 && (val & 8))) {

                    q.push({i,j});
                    vis[i][j] = 1;
                }
            }
        }

        int count = 1;

        while(!q.empty()) {
            int sz = q.size();

            while(sz--) {
                int l1 = q.front().first;
                int l2 = q.front().second;

                q.pop();

                if(l1 == target[0] && l2 == target[1])
                    return count;

                int val = grid[l1][l2];
                string s = tostring(val);

                for(int i = 0; i < s.size(); i++) {

                    if(s[i] == '1') {

                        // Up
                        if(i == 0 && l1-1 >= 0) {
                            if(!vis[l1-1][l2]) {
                                vis[l1-1][l2] = 1;
                                q.push({l1-1,l2});
                            }
                        }

                        // Right
                        if(i == 1 && l2+1 < n) {
                            if(!vis[l1][l2+1]) {
                                vis[l1][l2+1] = 1;
                                q.push({l1,l2+1});
                            }
                        }

                        // Down
                        if(i == 2 && l1+1 < m) {
                            if(!vis[l1+1][l2]) {
                                vis[l1+1][l2] = 1;
                                q.push({l1+1,l2});
                            }
                        }

                        // Left
                        if(i == 3 && l2-1 >= 0) {
                            if(!vis[l1][l2-1]) {
                                vis[l1][l2-1] = 1;
                                q.push({l1,l2-1});
                            }
                        }
                    }
                }
            }

            count++;
        }

        return -1;
    }
};
