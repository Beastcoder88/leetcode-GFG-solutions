class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int maxi = 0;
        unordered_map<int,int> mpp;
        int l = 0, n = fruits.size();
        for(int r = 0; r < n; r++){
            mpp[fruits[r]]++;
            while(mpp.size()>2){
                if(--mpp[fruits[l]] == 0) mpp.erase(fruits[l]);
                l++;
            }
            maxi = max(maxi,(r-l+1));
        }
        return maxi;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna