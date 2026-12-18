class Solution {
public:
    int maxCnt(const int freq[], int size) {
        int maxFreq = 0;
        for (int i = 0; i < size; i++)
            maxFreq = max(maxFreq, freq[i]);
        return maxFreq;
    }
    int characterReplacement(string s, int k) {
        int n = s.size();
        int f[256] = {0};
        int l = 0,ans = INT_MIN;
        for(int r = 0; r < n; r++){
            f[s[r]]++;
            int diff = (r-l+1)-(maxCnt(f,256));
            while(diff>k){
                f[s[l]]--;
                l++;
                diff = (r-l+1)-(maxCnt(f,256));
            }
            ans = max(ans,(r-l+1));
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna