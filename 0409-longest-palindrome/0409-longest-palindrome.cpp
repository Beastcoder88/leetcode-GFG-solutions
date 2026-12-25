class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> mpp;
        int ans = 0;
        for(char ch : s) mpp[ch]++;
        bool odd = false;
        for(auto& [value,cnt] : mpp){
            if(cnt%2 == 0){
                ans += cnt;
            }
            else odd = true;
        }
        if(odd==false) return ans;
        for(auto& [value,cnt] : mpp){
            if(cnt%2 == 1){
                ans += cnt-1;
            }
        }
        return ans+1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna