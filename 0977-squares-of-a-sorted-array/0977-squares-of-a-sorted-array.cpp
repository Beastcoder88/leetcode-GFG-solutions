class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> a;
        vector<int> b;
        vector<int> ans;
        int p = nums.size();
        for(int i = 0 ; i < p; i++){
            if(nums[i]>=0) b.push_back(nums[i]);
            else a.push_back(nums[i]);
        }
        int n = b.size();
        int i = (int)a.size()-1,j = 0;
        while(i>=0 && j<n){
            if(abs(a[i])<=abs(b[j])) ans.push_back(a[i]*a[i]),i--;
            else ans.push_back(b[j]*b[j]),j++;
        }
        while(i>=0){
            ans.push_back(a[i]*a[i]);
            i--;
        }
        while(j<n){
            ans.push_back(b[j]*b[j]);
            j++;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna