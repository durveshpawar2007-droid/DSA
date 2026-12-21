class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        int n = arr.size();
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++) {
            freq[arr[i]]++;
        }

        vector<int> counts;
        for (auto it : freq) {
            counts.push_back(it.second);
        }

        sort(counts.begin(), counts.end());

        int removed = 0;
        for (int i = 0; i < counts.size(); i++) {
            if (k >= counts[i]) {
                k -= counts[i];
                removed++;
            } else {
                break;
            }
        }

        return counts.size() - removed;
    }
};