class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int mini = INT_MAX;
        int n = nums.size();
        int sum = 0;
        int l = 0,r=0;
        for(int r = 0; r < n; r++){
            sum += nums[r];
            while(sum>=target){
                mini = min(mini,(r-l+1));
                sum -= nums[l];
                l++;
            }
        }
        return (mini==INT_MAX) ? 0 : mini;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna