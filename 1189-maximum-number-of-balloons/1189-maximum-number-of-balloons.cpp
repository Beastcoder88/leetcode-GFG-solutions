class Solution {
public:
    int maxNumberOfBalloons(string text) {
        string s = "balloon";
        unordered_map<char,int> mpp,f;
        for(char ch : s){
            mpp[ch]++;
        }
        for(char ch : text){
            f[ch]++;
        }
        int ans = INT_MAX;
        for(auto& [value,cnt] : mpp){
            auto it = f.find(value);
            ans = min(ans,f[value]/cnt);
        }
        return (ans==INT_MAX) ? 0 : ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna