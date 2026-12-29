class Solution {
  public:
    bool canAssign(vector<int>& stalls,int n,int k,int guess){
        int cow = 1;
        int pos = stalls[0];
        for(int i = 1; i < stalls.size(); i++){
            int dist = stalls[i]-pos;
            if(dist<guess) continue;
            else{
                cow++;
                pos = stalls[i];
            }
        }
        if(cow>=k) return true;
        return false;
    }
  
    int aggressiveCows(vector<int> &arr, int k) {
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int ans;
        int low = 1,high = arr[n-1]-arr[0];
        while(low<=high){
            int mid = low+(high-low)/2;
            if(canAssign(arr,n,k,mid)){
                ans = mid;
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna