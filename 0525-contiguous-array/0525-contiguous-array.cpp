class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int, int> firstIndex;
        firstIndex[0] = -1;
        
        int sum = 0;
        int maxLen = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                sum += -1;
            } else {
                sum += 1;
            }
            
            if (firstIndex.find(sum) != firstIndex.end()) {
                int len = i - firstIndex[sum];
                maxLen = max(maxLen, len);
            } else {
                firstIndex[sum] = i;
            }
        }
        
        return maxLen;
    }
};
