class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<=1) return 0;
        int n = nums.size();
        int product = 1;
        int l = 0;
        int ans = 0;
        for(int r = 0; r < n; r++){
            product*=nums[r];
            while(product>=k){
                product = product/nums[l];
                l++;
            } 
            ans = ans + (r-l+1);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna