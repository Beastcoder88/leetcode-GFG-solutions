/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* fromStackTopFirst(stack<int> st) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while (!st.empty()) {
            tail->next = new ListNode(st.top());     
            tail = tail->next;
            st.pop();
        }
        return dummy.next;
    }

    ListNode* removeNodes(ListNode* head) {
        stack<int> st;
        ListNode* curr = head;
        while(curr){
            st.push(curr->val);
            curr = curr->next;
        }
        stack<int> ts;
        while(!st.empty()){
            if(ts.empty() || st.top()>=ts.top()) ts.push(st.top());
            st.pop();
        }
        ListNode* m = fromStackTopFirst(ts);
        return m;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna