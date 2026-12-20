class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxi = nums[0];
        int mini = nums[0];
        int ans = abs(nums[0]);
        for(int i = 1; i < nums.size(); i++){
            maxi = max(maxi+nums[i],nums[i]);
            mini = min(mini+nums[i],nums[i]);
            ans = max(ans,max(abs(maxi),abs(mini)));
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna