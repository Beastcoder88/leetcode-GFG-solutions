class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> f;
        for(char ch : ransomNote){
            f[ch]++;
        }
        unordered_map<char,int> mpp;
        for(char ch : magazine){
            mpp[ch]++;
        }
        for(auto& [value,cnt] : f){
            auto it = mpp.find(value);
            if(it==mpp.end() || it->second < cnt) return false;
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna