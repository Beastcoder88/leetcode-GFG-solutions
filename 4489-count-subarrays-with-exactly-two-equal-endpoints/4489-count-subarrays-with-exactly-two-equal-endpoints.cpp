class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        long long ans = 0;
        for(int it : nums) mpp[it]++;
        for(auto& [value,cnt] : mpp){
            ans += (cnt - 1);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna