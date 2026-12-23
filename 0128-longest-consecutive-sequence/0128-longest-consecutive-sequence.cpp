class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) {
            return 0;
        }

        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            mp[nums[i]] = 1;
        }

        int longest = 0;
        for (auto it : mp) {
            int num = it.first;

            // Only start counting if 'num' is the beginning of a sequence
            if (mp.find(num - 1) == mp.end()) {
                int currentNum = num;
                int currentLen = 1;

                while (mp.find(currentNum + 1) != mp.end()) {
                    currentNum++;
                    currentLen++;
                }

                if (currentLen > longest) {
                    longest = currentLen;
                }
            }
        }

        return longest;
    }
};