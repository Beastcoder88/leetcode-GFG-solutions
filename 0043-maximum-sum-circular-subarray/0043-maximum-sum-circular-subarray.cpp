class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int curMax = nums[0], curMin = nums[0];  
        int maxSum = nums[0], minSum = nums[0];  
        int total = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            curMax = max(nums[i], curMax + nums[i]);
            curMin = min(nums[i], curMin + nums[i]);
            maxSum = max(maxSum, curMax);
            minSum = min(minSum, curMin);          
            total += nums[i];
        }

        if (maxSum < 0) return maxSum;            
        return max(maxSum, total - minSum);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna