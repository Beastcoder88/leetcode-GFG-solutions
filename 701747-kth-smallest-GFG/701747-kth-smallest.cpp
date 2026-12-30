class Solution {
  public:
    int kthSmallest(vector<int> &arr, int k) {
        priority_queue<int> pq;
        for(int i = 0; i < k; i++) pq.push(arr[i]);
        for(int i = k; i < arr.size(); i++){
            if(arr[i]>=pq.top()) continue;
            else{
                pq.pop();
                pq.push(arr[i]);
            }
        }
        return pq.top();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna