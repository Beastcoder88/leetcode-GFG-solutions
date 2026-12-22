class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>> res;
        int i = 0,j=0;
        while(i<firstList.size()&&j<secondList.size()){
            int st1 = firstList[i][0];
            int end1 = firstList[i][1];
            int st2 = secondList[j][0];
            int end2 = secondList[j][1];
            if(st1<=st2){
                if(end1>=st2){
                    int st = max(st1,st2);
                    int e = min(end1,end2); 
                    res.push_back({st,e});
                }
            }
            else{
                if(end2>=st1){
                    int st = max(st1,st2);
                    int e = min(end1,end2);
                    res.push_back({st,e});
                }
            }
            (end1>=end2)?j++:i++;
        }
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna