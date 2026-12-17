class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int n = arr.size();
        int ans = INT_MIN;
        int sum = 0;
        for(int i = 0; i < k; i++){
            sum += arr[i]; 
            ans = sum;
        }
        for(int i = k; i < n; i++){
            sum += arr[i]-arr[i-k];
            ans = max(ans,sum);
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna