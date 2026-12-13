class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()) return false;
        vector<int> need(26,0);
        vector<int> window(26,0);
        int m = s1.size();
        for(int i = 0; i < m; i++){
            need[s1[i]-'a']++;
        }
        for(int i = 0; i < s2.size(); i++){
            window[s2[i]-'a']++;
            if(i>=m){
                window[s2[i-m]-'a']--;
            }
            if(i>=m-1 && window == need) return true;
        }
        return false;
    }
};