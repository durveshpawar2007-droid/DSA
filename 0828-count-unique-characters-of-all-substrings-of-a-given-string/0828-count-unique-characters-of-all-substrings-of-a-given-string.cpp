class Solution {
public:
    int uniqueLetterString(string s) {
        int n = s.size();
        unordered_map<char, vector<int>> pos;

        for (int i = 0; i < n; i++) {
            pos[s[i]].push_back(i);
        }

        int total = 0;
        for (auto it : pos) {
            vector<int> idx = it.second;
            int m = idx.size();

            for (int i = 0; i < m; i++) {
                int left = (i == 0) ? (idx[i] + 1) : (idx[i] - idx[i - 1]);
                int right = (i == m - 1) ? (n - idx[i]) : (idx[i + 1] - idx[i]);

                total += left * right;
            }
        }

        return total;
    }
};