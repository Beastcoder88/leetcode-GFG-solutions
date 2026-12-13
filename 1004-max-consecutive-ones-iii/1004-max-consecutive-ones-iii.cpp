class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxi = 0;
        int l = 0,n = nums.size();
        int ZC = 0;
        for(int r = 0; r < n; r++){
            if(nums[r]==0) ZC++;
            while(ZC>k){
                if(nums[l]==0){
                    ZC--;
                }
                l++;
            }
            maxi = max(maxi,r-l+1);
        }
        return maxi;
    }
};