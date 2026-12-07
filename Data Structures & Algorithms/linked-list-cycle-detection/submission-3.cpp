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
    bool hasCycle(ListNode* head) {
        if(head && head->next && head->next->next){
            ListNode* slow = head->next;
            ListNode* fast = head->next->next;
            while(fast && slow){
                if(fast == slow) return true;

                if(fast->next){
                    fast = fast->next->next;
                }else{
                    return false;
                }
                slow = slow->next;
            }
        }
        return false;
    }
};
