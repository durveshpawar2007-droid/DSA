class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }

        vector<int> res;
        for (auto it : freq) {
            int num = it.first;
            int count = it.second;

            if (count > n / 3) {
                res.push_back(num);
            }
        }

        return res;
    }
};