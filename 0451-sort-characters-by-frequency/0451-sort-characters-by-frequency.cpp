class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        unordered_map<char, int> freq;

        for (int i = 0; i < n; i++) {
            freq[s[i]]++;
        }

        vector<pair<int, char>> pairs;
        for (auto it : freq) {
            pairs.push_back({it.second, it.first});
        }

        sort(pairs.begin(), pairs.end(), greater<pair<int, char>>());

        string res = "";
        for (int i = 0; i < pairs.size(); i++) {
            int count = pairs[i].first;
            char c = pairs[i].second;

            for (int j = 0; j < count; j++) {
                res.push_back(c);
            }
        }

        return res;
    }
};