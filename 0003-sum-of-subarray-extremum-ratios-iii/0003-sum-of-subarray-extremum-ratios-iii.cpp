class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        long long len = 0;
        for(int i = 0; i < n; i++){
            if(i>0 && nums[i]==nums[i-1]) len++;
            else len = 1;
            total += len;
        }
        return total;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna