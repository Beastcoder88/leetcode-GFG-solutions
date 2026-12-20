class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int total = 0;
        unordered_map<char,int> mpp;
        for(char c : word) mpp[c]++;
        for(int i = 0; i < chars.size(); i++){
            for(auto& [value,cnt] : mpp){
                if(chars[i]==value && cnt >= limits[i]) total += limits[i];
                else if(chars[i]==value && cnt < limits[i]) total += cnt;
            }
        }
        return total;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna