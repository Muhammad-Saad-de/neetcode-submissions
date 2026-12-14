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
    int count;
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        count = n;
        ListNode dummy(0, head);
        helper(head, &dummy);
        return dummy.next;
    }
private:
    void helper(ListNode* head, ListNode* prev){
        if(!head) return;
        helper(head->next, head);
        count--;
        if(count == 0){
            prev->next = head->next;
        }
    }
};
