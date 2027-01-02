class Solution {
  public:
    class Node {
      public:
        int value;
        int row;
        int col;

        Node(int v, int i, int j) {
            value = v;
            row = i;
            col = j;
        }
    };

    struct Compare {
        bool operator()(const Node& a, const Node& b) {
            return a.value > b.value;  // min heap
        }
    };

    vector<int> mergeArrays(vector<vector<int>>& a) {
        vector<int> res;
        int n = a.size();
        int m = a[0].size();
        priority_queue<Node, vector<Node>, Compare> pq;

        for (int i = 0; i < n; i++) {
            pq.push({a[i][0], i, 0});
        }

        while (!pq.empty()) {
            Node cur = pq.top();
            pq.pop();
            res.push_back(cur.value);

            int col = cur.col;
            if (col == m - 1) {  // over
                continue;
            }
            pq.push({a[cur.row][col + 1], cur.row, col + 1});
        }

        return res;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna