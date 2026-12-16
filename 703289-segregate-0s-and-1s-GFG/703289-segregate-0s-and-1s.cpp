class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
        int n = arr.size();
        int left = 0,right = n-1;
        while(left<right){
            if(arr[left]==1 && arr[right] == 0){
                swap(arr[left],arr[right]);
                left++;
                right--;
            }
            else if(arr[left]==1 && arr[right] == 1) right--;
            else if(arr[left]==0 && arr[right] == 0) left++;
            else left++,right--;
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna