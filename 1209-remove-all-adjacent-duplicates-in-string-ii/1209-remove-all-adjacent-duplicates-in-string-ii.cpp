class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char,int>> st;
        for(int i = 0; i < s.size(); i++){
            if(st.empty()){
                st.push({s[i],1});
            }
            else if(!st.empty()&&st.top().first!=s[i]) st.push({s[i],1});
            else if(st.top().second<k-1){ 
                pair<char,int> p = st.top();
                st.pop();
                st.push({p.first,p.second+1});
            }
            else st.pop();
        }
        string ans = "";
            while(!st.empty()){
                pair<char,int> p = st.top();
                st.pop();
                while(p.second--){
                    ans.push_back(p.first);
                }
            }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna