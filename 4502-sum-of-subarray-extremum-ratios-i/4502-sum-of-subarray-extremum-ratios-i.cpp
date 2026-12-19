class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        long double total = 0;
        for(int i = 0; i < nums.size(); i++){
            long long mx = nums[i],mn = nums[i];
            for(int j = i; j<nums.size(); j++){
                mx = max(mx,(long long)nums[j]);
                mn = min(mn,(long long)nums[j]);
                total += (long double)mx/mn;
            }
        }
        return (double)total;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna