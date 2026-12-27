class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int l = 0,h = arr.size()-1;
        int ans = -1;
        while(l<=h){
            int m = l+(h-l)/2;
            if(arr[m]<arr[m+1]){
                ans = m+1;
                l = m+1;
            }
            else{
                ans = m;
                h = m - 1;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna