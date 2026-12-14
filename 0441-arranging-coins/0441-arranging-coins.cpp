class Solution {
public:
    long long cost(long long k) {
        return k * (k + 1) / 2;
    }

    int arrangeCoins(int n) {
        int low = 0,high = n-1;
        int ans = 0;
        if(n==1) return 1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(n>=cost(mid)){
                ans = mid;
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return ans;
    }
};