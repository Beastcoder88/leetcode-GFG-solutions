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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head==nullptr) return nullptr;
        if(left==right) return head;
        ListNode* t = head;
        ListNode* before = nullptr;
        int cnt = 1;
        while(t && cnt<left){
            before = t;
            t = t->next;
            cnt++;
        }
        ListNode* curr = t;
        ListNode* prev = nullptr;
        int times = right-left+1;
        while(times--){
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        t->next = curr;
        if(before){
            before->next = prev;
            return head;
        }
    return prev;
    }

    ListNode* swapPairs(ListNode* head) {
        int n = 0;
        ListNode* temp = head;
        while(temp){
            temp = temp->next;
            n++;
        }
        ListNode* curr = head;
        for(int i = 1; i < n; i+=2){
            curr = reverseBetween(curr,i,i+1);
        }
        return curr;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna