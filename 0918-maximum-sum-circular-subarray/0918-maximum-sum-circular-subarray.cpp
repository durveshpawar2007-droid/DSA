class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int totalSum = nums[0];
        
        int maxEnding = nums[0];
        int maxAns = nums[0];
        
        int minEnding = nums[0];
        int minAns = nums[0];
        
        for (int i = 1; i < nums.size(); i++) {
            totalSum += nums[i];
            
            // 1. Max Subarray (exact LC 53 logic)
            int v1 = maxEnding + nums[i];
            int v2 = nums[i];
            maxEnding = max(v1, v2);
            maxAns = max(maxAns, maxEnding);
            
            // 2. Min Subarray (exact GFG logic)
            int v3 = minEnding + nums[i];
            int v4 = nums[i];
            minEnding = min(v3, v4);
            minAns = min(minAns, minEnding);
        }
        
        // Edge Case: If all numbers are negative
        if (maxAns < 0) return maxAns;
        
        return max(maxAns, totalSum - minAns);
    }
};
