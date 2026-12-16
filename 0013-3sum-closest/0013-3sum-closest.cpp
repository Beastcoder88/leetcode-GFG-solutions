class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        int best = nums[0]+nums[1]+nums[2];
        sort(nums.begin(),nums.end());
        for(int i = 0; i < n-2; i++){
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int j = i+1,k = n-1;
            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(abs(target-sum)<abs(target-best)) best = sum;
                if(sum==target) return sum;
                else if(sum<target) j++;
                else k--;
            }
        }
        return best;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna