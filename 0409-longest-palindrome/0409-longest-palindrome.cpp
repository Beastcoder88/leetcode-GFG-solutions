class Solution {
public:
    int longestPalindrome(string s) {
        unordered_set<char> mpp;
        int ans = 0;
        for(char ch : s){
            if(mpp.count(ch)){
                mpp.erase(ch);
                ans += 2;
            }
            else{
                mpp.insert(ch);
            }
        }
        if(!mpp.empty()) ans++;
        return ans;
    }
};