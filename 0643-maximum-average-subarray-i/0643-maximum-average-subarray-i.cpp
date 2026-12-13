class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum = 0;
        for(int i = 0; i < k; i++) sum += nums[i];
        double average = (double)sum/k;
        for(int i = k; i < nums.size(); i++){
            sum += (nums[i]-nums[i-k]);
            average = max(average,(double)sum/k);
        }
        return average;
    }
};