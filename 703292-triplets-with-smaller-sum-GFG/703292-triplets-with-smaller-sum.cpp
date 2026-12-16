class Solution {
  public:
    int countTriplets(int sum, vector<int>& arr) {
        int n = arr.size();
        int cnt = 0;
        sort(arr.begin(),arr.end());
        for(int i = 0; i < n-2; i++){
            int j = i+1,k=n-1;
            while(j<k){
                int tsum = (arr[i]+arr[j]+arr[k]);
                if(tsum<sum){
                    cnt+=(k-j);
                    j++;
                }
                else k--;
            }
        }
        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna