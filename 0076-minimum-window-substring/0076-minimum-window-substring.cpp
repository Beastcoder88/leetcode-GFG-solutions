class Solution {
public:
    bool covers(int p[], int f[]) {                
        for (int i = 0; i < 256; i++)
            if (p[i] < f[i]) return false;
        return true;
    }

    string minWindow(string s, string t) {
        int mini = INT_MAX;
        int l = 0,n = s.size();
        int f[256] = {0};
        for(char it : t){
            f[it]++;
        }
        int p[256] = {0};
        int start = 0;
        for(int r = 0; r < n; r++){
            p[s[r]]++;
            while(covers(p,f)){
                if((r-l+1)<mini){
                    mini = (r-l+1);
                    start = l;
                }
                p[s[l]]--;
                l++;
            }
        }
        return (mini == INT_MAX) ? "" : s.substr(start,mini);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna