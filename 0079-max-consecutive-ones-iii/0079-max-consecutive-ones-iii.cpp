class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans = INT_MIN,n = nums.size();
        int l = 0;
        int ZC = 0;
        for(int r = 0; r < n; r++){
            if(nums[r]==0) ZC++;
            while(ZC>k){
                if(nums[l]==0) ZC--;
                l++;
            }
            ans = max(ans,(r-l+1));
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna