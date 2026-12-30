class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
    unordered_map<string, int> mp;
    for (const string& s : arr) {
        mp[s]++;
    }

    int count = 0;
    for (const string& s : arr) {
        if (mp[s] == 1) {
            count++;
            if (count == k) {
                return s;
            }
        }
    }

    return "";
}
};