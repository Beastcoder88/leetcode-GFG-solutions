class Solution {
  public:
    bool canAllocate(vector<int>& books,int n,long long limit,int student){
        int k = 1;
        long long page = 0;
        for(int i = 0; i < n; i++){
            if((page+books[i])<=limit){
                page = page + books[i];
            }
            else{
                k++;
                page = books[i];
            }
            if(k>student) return false;
        }
        return true;
    }
  
    int findPages(vector<int> &arr, int k) {
        int n = arr.size();
        if(n<k) return -1;
        long long low=0,high=0;
        long long ans;
        for(int i = 0; i < n; i++){
            low = max(low,(long long)arr[i]);
            high += arr[i];
        }
        while(low<=high){
            long long mid = low + (high-low)/2;
            if(canAllocate(arr,n,mid,k)){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return (int)ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna