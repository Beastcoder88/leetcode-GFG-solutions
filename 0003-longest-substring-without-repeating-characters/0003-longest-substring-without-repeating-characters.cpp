class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxi = 0,n = s.size();
        int l = 0;
        unordered_map<char,int> mpp;
        for(int r = 0; r < n; r++){
            mpp[s[r]]++;
            while(mpp[s[r]]==2){
                mpp[s[l]]--;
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